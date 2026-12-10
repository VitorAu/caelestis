#ifndef TRANSFORM_COMPONENT_HPP
#define TRANSFORM_COMPONENT_HPP

#include "raylib.h"

struct CTransform
{
    Vector2 m_position = {0.0f, 0.0f};
    float m_rotation = 0.0f;
};

#endif // TRANSFORM_HPP
