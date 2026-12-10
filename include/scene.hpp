#ifndef SCENE_HPP
#define SCENE_HPP

#include "entity_manager.hpp"

class Scene
{
  private:
    EntityManager m_entityManager;

  public:
    Scene();
    ~Scene();

    bool m_isActive = false;

    EntityPtr AddEntity(const std::string &tag);
    EntityVec GetEntities();
    EntityVec GetEntities(const std::string &tag);

    void Update();
};

#endif // SCENE_HPP
