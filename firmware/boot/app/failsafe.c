#include "failsafe.h"

int failsafe_expired(uint32_t now_ms, uint32_t last_ms){
    (void)now_ms;
    (void)last_ms;
    /*
    TODO
    safe default: link considered down
    */
   return 1;
}