import functools
from typing import Callable


global_stdout_capture = None
properties_cache = {}
python_only_dynamic = False
component = None
need_restore = False
broker = None
action_map = {}
dynamic_allowed = False
using_nuitka = False


def add_action(action_name: str, func: Callable) -> None:
    action_map[action_name] = func


def execute_action(action_name: str) -> None:
    if action_name in action_map:
        global_stdout_capture.enable()
        action_map[action_name]()
        global_stdout_capture.disable()


def assert_in_dynamic(func):
    @functools.wraps(func)
    def wrapper_decorator(*args, **kwargs):
        if dynamic_allowed:
            return func(*args, **kwargs)
        raise RuntimeError("This function cannot be called outside of Dynamic.")
    return wrapper_decorator
