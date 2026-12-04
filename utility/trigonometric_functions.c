/*
** File description:
** trigonometric_functions
*/

#include "wolf3d.h"

float limit_trigo_angle(float angle)
{
    if (angle < 0)
        angle += 2 * PI;
    if (angle > 2 * PI)
        angle -= 2 * PI;
    return angle;
}

float rad(float degree)
{
    return degree * (PI / 180);
}
