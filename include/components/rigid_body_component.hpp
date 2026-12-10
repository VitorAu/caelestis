#ifndef RIGID_BODY_COMPONENT_HPP
#define RIGID_BODY_COMPONENT_HPP

#include "raylib.h"

struct CRigidBody
{
    Rectangle m_bounds;
    float m_gravity = 0.0f;
    float m_mass = 0.0f;
    float m_maxFallSpeed = 0.0f;
    bool m_isStatic = false;
};

#endif // RIGID_BODY_HPP
