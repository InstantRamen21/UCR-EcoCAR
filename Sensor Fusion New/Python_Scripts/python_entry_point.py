import importlib
import os
import sys
import time
import traceback
import rtmaps.context as context


def exit_on_error(print_stack):
    if print_stack:
        print(traceback.format_exc())
    time.sleep(5)
    context.broker.stop()
    context.broker.join()


# Check if we are in nuitka mode
try:
    module = importlib.import_module(os.environ["RTMAPS_PACKAGE_NAME"])
    globals().update({name: getattr(module, name) for name in dir(module) if not name.startswith("_")})
    context.using_nuitka = 'rtmaps_python' in dir(module)
except ImportError:
    print("Error, failed to import nuitka modules")
    print(traceback.format_exc())
    sys.exit(11)


def get_args():
    args = sys.argv[1:]
    if len(args) == 1:
        return args[0], None, None
    return args


from rtmaps.utils import checkNumpyInstallation
if checkNumpyInstallation():
    from rtmaps.stdout_capture import StdoutCapture
    from rtmaps.command_broker import CommandBroker
    from rtmaps.core import report_info
    from rtmaps.socket import RTMapsSocketError
    import rtmaps.command_dispatcher as Dispatcher

    from rtmaps.command_dispatcher import load_embedded_user_module

    try:
        if __name__ == '__main__':
            # Redirect stdout
            context.global_stdout_capture = StdoutCapture(report_info)
            # Retrieve args
            port, shm_cpp, shm_python = get_args()
            
            # Create dispatcher
            dispatcher = Dispatcher.SyncDispatcher()
            # Initialize broker
            context.broker = CommandBroker(int(port), dispatcher, shm_cpp, shm_python)
            
            if context.using_nuitka:
                print('Nuitka user module detected, loading embedded component')
                # Load embedded user module
                load_embedded_user_module(rtmaps_python) # type: ignore
                
            dispatcher.run_until_exit(context.broker)
                
    except (RTMapsSocketError, ConnectionResetError) as e:
        print(e)
        print('An error occured while communicating with the RTMaps runtime, most likely because of a diagram crash. This python component is probably not the root cause.')
        exit_on_error(False)
    except Exception as e:
        print('An unkown fatal error occured, stopping the component.')
        exit_on_error(True)
else:
    sys.exit(10) # no numpy

