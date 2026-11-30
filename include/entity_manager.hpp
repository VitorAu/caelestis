#ifndef ENTITY_MANAGER_HPP
#define ENTITY_MANAGER_HPP

#include "entity.hpp"
#include <memory>
#include <unordered_map>
#include <vector>

using EntityPtr = std::shared_ptr<Entity>;
using EntityVec = std::vector<EntityPtr>;
using EntityMap = std::unordered_map<std::string, EntityVec>;

class Scene;

class EntityManager
{
    friend class Scene;

  private:
    EntityVec m_entities;
    EntityVec m_entitiesToAdd;
    EntityMap m_entitiesMap;

    size_t m_totalEntities = 0;

    EntityPtr AddEntity(const std::string &tag);
    EntityVec GetEntities();
    EntityVec GetEntities(const std::string &tag);

    void Update();
    void Delete();

  public:
    EntityManager();
    ~EntityManager();
};

#endif // ENTITY_MANAGER_HPP
