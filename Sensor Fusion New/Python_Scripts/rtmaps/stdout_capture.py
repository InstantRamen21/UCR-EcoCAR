import sys


class StdoutCapture:
    sys_std_out = sys.stdout

    def __init__(self, print_func):
        self.alternative_print = print_func
        self.switch = True

    def enable(self):
        sys.stdout = self

    def disable(self):
        sys.stdout = StdoutCapture.sys_std_out

    def is_valid(self):
        return (self.alternative_print is not None) and self.switch

    def write(self, data):
        if data != '\n':
            if self.is_valid():
                self.alternative_print(data)
            else:
                self.disable()
                print(data)
                self.enable()

    def flush(self):
        pass
