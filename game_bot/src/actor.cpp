#include "actor.hpp"

#include <format>
#include <utility>

namespace ActorUtils {

  Actor::Actor(std::size_t id, std::string name, std::string type)
    : m_ID(id), m_Name(std::move(name)), m_Type(std::move(type)) {}

  void Actor::Translate(const Vec3& delta) noexcept {
    m_Position.x += delta.x;
    m_Position.y += delta.y;
    m_Position.z += delta.z;
  }

  std::string Actor::BaseInfo() const {
    return std::format(
      "[{}] {} ({})\n"
      "  Position: ({:.2f}, {:.2f}, {:.2f})\n"
      "  Rotation: ({:.2f}, {:.2f}, {:.2f})\n"
      "  Scale:    ({:.2f}, {:.2f}, {:.2f})",
      m_ID, m_Name, m_Type,
      m_Position.x, m_Position.y, m_Position.z,
      m_Rotation.x, m_Rotation.y, m_Rotation.z,
      m_Scale.x,    m_Scale.y,    m_Scale.z);
  }

}
