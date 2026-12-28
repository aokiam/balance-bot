#include "pid.h"

float pid_update(pid_ctl_t *p, float error, float dt){
    (void)p;
    (void)error;
    (void)dt;
    /* TODO: include anti-windup */
    return 0.0f;
}