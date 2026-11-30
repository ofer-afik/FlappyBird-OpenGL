#include <span>

#include <glm/glm.hpp>

#include "core/color.hpp"
#include "game/pipes.hpp"

class Player
{
public:
    void Update(double deltaTime, GLFWwindow* window, std::span<const Pipe> pipes);
    void Draw();

    glm::vec2 size = glm::vec2(0.075f, 0.15f);

    glm::vec2 position = glm::vec2(-0.85f, 0.0f);
    glm::vec2 velocity = glm::vec2(0.0f, 0.0f);
    float impulseY = 3.5f;
    float gravity = -15.0f;

    glm::vec4 color = clr::ToUnitRGBA(glm::vec3(245.0f, 180.0f, 0.0f), clr::COLOR_FORMAT::RGB8);

    bool alive = true;

private:
    void UpdatePos(double deltaTime, GLFWwindow* window);
    bool CheckCollisionWithPipes(std::span<const Pipe> pipes, glm::vec2 position);
};
