#include "entity_manager.hpp"
#include "entity.hpp"
#include <memory>

EntityManager::EntityManager() = default;
EntityManager::~EntityManager() = default;

EntityPtr EntityManager::AddEntity(const std::string &tag)
{
    // auto e = std::make_shared<Entity>(this->m_totalEntities, tag); // não
    // podemos usar o make_shared pois o construtor está privado (mesmo que
    // esteja sendo utilizado o friend class)

    auto e = std::shared_ptr<Entity>(new Entity(this->m_totalEntities, tag));
    this->m_entitiesToAdd.emplace_back(e);
    this->m_totalEntities++;

    return e;
}

EntityVec EntityManager::GetEntities()
{
    return this->m_entities;
}

EntityVec EntityManager::GetEntities(const std::string &tag)
{
    auto it = this->m_entitiesMap.find(tag);
    return it->second;
}

void EntityManager::Update()
{
    for (auto &e : this->m_entitiesToAdd)
    {
        this->m_entities.emplace_back(e);
        this->m_entitiesMap[e->Tag()].emplace_back(e);
    }

    this->m_entitiesToAdd.clear();
    this->Delete();
}

void EntityManager::Delete()
{
    auto inactive = [](const EntityPtr &e) { return !e->IsActive(); };
    std::erase_if(this->m_entities, inactive);
    for (auto &e : this->m_entitiesMap) { std::erase_if(e.second, inactive); }
}
