#ifndef FILTER_H
#define FILTER_H
/* angles in degrees, rate in deg/s, alpha is in the gyro weight */
float filter_update(float angle, float gyro_dps, float accel_deg, float dt, float alpha);
#endif