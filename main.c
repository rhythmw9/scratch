#include "log.h"

int main(void)
{
    log_debug("Hello from the debugging level!");
    log_error("Hello from the error level!");
    log_fatal("Hello from the fatal level!");
    log_info("Hello from the info level!");
    log_trace("Hello from the trace level!");
    log_warn("Hello from the warn level!");
    return 0;
}