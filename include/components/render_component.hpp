#ifndef RENDER_COMPONENT_HPP
#define RENDER_COMPONENT_HPP

#include "raylib.h"

struct CRender
{
    Texture m_texture;
    Rectangle m_srcRectangle;
    Vector2 m_origin = {0.0f, 0.0f};
    float m_scale = 0.0f;
};

#endif // RENDER_HPP
