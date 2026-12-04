#pragma once

#include "actor.hpp"

#include <string>

namespace PlayerUtils {

  class Player : public ActorUtils::Actor {
    public:
      Player();
      Player(std::size_t id, std::string name, std::string controller);
      ~Player() override = default;

      Player(Player&&)            = default;
      Player& operator=(Player&&) = default;

      [[nodiscard]] std::string GetActorInfo() const override;

      [[nodiscard]] const std::string& GetController() const noexcept { return m_Controller; }
      void SetController(std::string controller) { m_Controller = std::move(controller); }

    private:
      std::string m_Controller;
  };

}
