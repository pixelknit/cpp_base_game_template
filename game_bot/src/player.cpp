#include "player.hpp"

#include <format>
#include <utility>

namespace PlayerUtils {

  namespace {
    constexpr const char* kPlayerType = "Player";
  }

  Player::Player()
    : Actor(0, "Unnamed", kPlayerType), m_Controller("None") {}

  Player::Player(std::size_t id, std::string name, std::string controller)
    : Actor(id, std::move(name), kPlayerType), m_Controller(std::move(controller)) {}

  std::string Player::GetActorInfo() const {
    return std::format("{}\n  Controller: {}", BaseInfo(), m_Controller);
  }

}
