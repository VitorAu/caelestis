#include "scene.hpp"
#include "entity_manager.hpp"

Scene::Scene() = default;
Scene::~Scene() = default;

EntityPtr Scene::AddEntity(const std::string &tag)
{
    auto e = this->m_entityManager.AddEntity(tag);
    return e;
}

EntityVec Scene::GetEntities()
{
    auto it = this->m_entityManager.GetEntities();
    return it;
}

EntityVec Scene::GetEntities(const std::string &tag)
{
    auto it = this->m_entityManager.GetEntities(tag);
    return it;
}

void Scene::Update()
{
    this->m_entityManager.Update();
}
