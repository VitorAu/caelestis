#include "entity.hpp"

Entity::Entity(const size_t id, const std::string tag)
    : m_id(id), m_tag(tag) {};
Entity::~Entity() = default;

const size_t Entity::Id() const
{
    return this->m_id;
}

const std::string &Entity::Tag() const
{
    return this->m_tag;
}

const bool Entity::IsActive() const
{
    return this->isActive;
}

void Entity::Deactivate()
{
    this->isActive = false;
}
