#include <glad/glad.h>
#include "player.hpp"

#include <span>

#include <GLFW/glfw3.h>

#include "core/draw_quad.hpp"
#include "game/pipes.hpp"

void Player::Update(double deltaTime, GLFWwindow* window, std::span<const Pipe> pipes)
{
    UpdatePos(deltaTime, window);
    if (CheckCollisionWithPipes(pipes, position))
    {
        alive = false;
    }
}

void Player::Draw()
{
    if (!alive)
    {
        return;
    }

    DrawQuad(color, position, size);
}

void Player::UpdatePos(double deltaTime, GLFWwindow* window)
{
    velocity.y += static_cast<float>(gravity * (deltaTime));
    if (glfwGetKey(window, GLFW_KEY_SPACE) == GLFW_PRESS)
    {
        velocity.y = impulseY;
    }
    position += velocity * static_cast<float>(deltaTime);
}

bool Player::CheckCollisionWithPipes(std::span<const Pipe> pipes, glm::vec2 position)
{
    for (const Pipe& pipe : pipes)
    {
        if (false /* Check for collision between the player and the pipe */)
        {
            return true;
        }
    }

    return false;
}
