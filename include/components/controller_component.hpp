#ifndef CONTROLLER_COMPONENT_HPP
#define CONTROLLER_COMPONENT_HPP

#include "raylib.h"

enum struct ControllerMode
{
    NONE,
    PLAYER
};

struct CController
{
    ControllerMode m_controllerMode = ControllerMode::NONE;
    Vector2 m_direction = {0.0f, 0.0f};
};

#endif // CONTROLLER_HPP
