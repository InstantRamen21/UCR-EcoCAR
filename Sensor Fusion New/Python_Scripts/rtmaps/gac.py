class GenericAccessorContainer:
    DICT_NAME = 'dict'
    def __init__(self):
        object.__setattr__(self, GenericAccessorContainer.DICT_NAME, {})

    def __getattribute__(self, attr):
        return object.__getattribute__(self, GenericAccessorContainer.DICT_NAME)[attr]

    def __setattr__(self, attr, value):
        object.__getattribute__(self, GenericAccessorContainer.DICT_NAME)[attr] = value

    def __getitem__(self, key):
        return object.__getattribute__(self, GenericAccessorContainer.DICT_NAME)[key]

    def __setitem__(self, key, value):
        object.__getattribute__(self, GenericAccessorContainer.DICT_NAME)[key] = value

    def __iter__(self):
        data = object.__getattribute__(self, GenericAccessorContainer.DICT_NAME)
        print(data)
        for k, v in data.items():
            yield k, v
