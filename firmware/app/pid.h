#ifndef PID_H
#define PID_H
typedef struct { 
    float kp, ki, kd, integral, prev_error, limit;
} pid_ctl_t; 
float pid_update(pid_ctl_t *p, float error, float dt);
#endif