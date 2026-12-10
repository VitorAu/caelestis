#include "systems/render_system.hpp"

void SRender::Update(Scene &scene)
{
    for (auto &e : scene.GetEntities())
    {
        auto transform = scene.SceneTransform(*e);
        auto render = scene.SceneRender(*e);
        if (!transform || !render) continue;
    }
}
