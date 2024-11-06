import threading


class GlobalID:
    # In order to avoid collision with C++ ID's
    _global_ticket_id = 2**63
    _global_id_lock = threading.Lock()

    @staticmethod
    def getCmdID() -> int:
        with GlobalID._global_id_lock:
            GlobalID._global_ticket_id += 1
        return GlobalID._global_ticket_id