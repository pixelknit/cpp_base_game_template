#include "player.hpp"

#include <iostream>
#include <memory>
#include <vector>

int main() {
  std::vector<std::unique_ptr<ActorUtils::Actor>> actors;

  actors.push_back(std::make_unique<PlayerUtils::Player>());

  auto hero = std::make_unique<PlayerUtils::Player>(1, "Hero", "Gamepad");
  hero->SetPosition({10.0f, 0.0f, 5.0f});
  hero->Translate({1.5f, 0.0f, -2.0f});
  actors.push_back(std::move(hero));

  for (const auto& actor : actors) {
    std::cout << actor->GetActorInfo() << "\n\n";
  }

  return 0;
}
