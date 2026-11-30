#ifndef ENTITY_HPP
#define ENTITY_HPP

#include <cstddef>
#include <string>

// enum struct ENTITY_TAG
// {
//   PLAYER,
//   TILE
// };

class EntityManager;

class Entity
{
    friend class EntityManager;

  private:
    const size_t m_id;
    const std::string m_tag;
    bool isActive = true;

    Entity(const size_t id, const std::string tag);

  public:
    ~Entity();

    const size_t Id() const;
    const std::string &Tag() const;
    const bool IsActive() const;

    void Deactivate();
};

#endif // ENTITY_HPP
