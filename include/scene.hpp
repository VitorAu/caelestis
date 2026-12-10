#ifndef SCENE_HPP
#define SCENE_HPP

#include "components/render_component.hpp"
#include "components/transform_component.hpp"
#include "entity_manager.hpp"

class Scene
{
  private:
    EntityManager m_entityManager;

  public:
    Scene();
    ~Scene();

    EntityPtr AddEntity(const std::string &tag);
    EntityVec GetEntities();
    EntityVec GetEntities(const std::string &tag);

    CTransform *SceneTransform(const Entity &e);
    CRender *SceneRender(const Entity &e);

    void SceneAddTransform(const Entity &e, const CTransform &c);
    void SceneAddRender(const Entity &e, const CRender &c);

    void Update();
};

#endif // SCENE_HPP
