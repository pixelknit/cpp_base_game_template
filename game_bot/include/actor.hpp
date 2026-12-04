#pragma once

#include <cstddef>
#include <string>

namespace ActorUtils {

  struct Vec3 {
    float x{0.0f};
    float y{0.0f};
    float z{0.0f};
  };

  class Actor {
    public:
      Actor() = default;
      Actor(std::size_t id, std::string name, std::string type);
      virtual ~Actor() = default;

      // Polymorphic base: forbid slicing copies, allow moves.
      Actor(const Actor&)            = delete;
      Actor& operator=(const Actor&) = delete;
      Actor(Actor&&)                 = default;
      Actor& operator=(Actor&&)      = default;

      // Returns a human-readable description of the actor.
      [[nodiscard]] virtual std::string GetActorInfo() const = 0;

      // Accessors
      [[nodiscard]] std::size_t        GetID()       const noexcept { return m_ID; }
      [[nodiscard]] const std::string& GetName()     const noexcept { return m_Name; }
      [[nodiscard]] const std::string& GetType()     const noexcept { return m_Type; }
      [[nodiscard]] const Vec3&        GetPosition() const noexcept { return m_Position; }
      [[nodiscard]] const Vec3&        GetRotation() const noexcept { return m_Rotation; }
      [[nodiscard]] const Vec3&        GetScale()    const noexcept { return m_Scale; }

      // Mutators
      void SetName(std::string name)    { m_Name = std::move(name); }
      void SetPosition(const Vec3& pos) noexcept { m_Position = pos; }
      void SetRotation(const Vec3& rot) noexcept { m_Rotation = rot; }
      void SetScale(const Vec3& scale)  noexcept { m_Scale = scale; }
      void Translate(const Vec3& delta) noexcept;

    protected:
      // Shared description used by derived classes' GetActorInfo().
      [[nodiscard]] std::string BaseInfo() const;

      std::size_t m_ID{0};
      std::string m_Name;
      std::string m_Type;

      Vec3 m_Position{0.0f, 0.0f, 0.0f};
      Vec3 m_Rotation{0.0f, 0.0f, 0.0f};
      Vec3 m_Scale   {1.0f, 1.0f, 1.0f};
  };

}
