#ifndef MOVEMENT_HPP
#define MOVEMENT_HPP

#include "raylib.h"

class CMovement
{
    Vector2 m_velocity = {0.0f, 0.0f};
    float m_maxRunSpeed = 0.0f;
    float m_acceleration = 0.0f;
    float m_deacceleration = 0.0f;
};

#endif // MOVEMENT_HPP
