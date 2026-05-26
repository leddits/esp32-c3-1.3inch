#ifndef _QMI8658A_H_
#define _QMI8658A_H_
#include <Arduino.h>
#include <Wire.h>
#include "SensorQMI8658.hpp"                    



void QMI8658_Init();
// void QMI8658_Loop();
float QMI8658_get_A_x();
float QMI8658_get_A_y();
#endif
