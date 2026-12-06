#include <glad/glad.h>
#include "player.hpp"

#include <span>

#include <GLFW/glfw3.h>

#include "core/draw_quad.hpp"
#include "game/pipes.hpp"

void Player::Update(double deltaTime, GLFWwindow* window, std::span<const Pipe> pipes)
{
    UpdatePos(deltaTime, window);
    if  (
        CheckCollisionWithPipes(pipes, position)    ||
        position.y + size.y / 2.0f < -1.0f          ||
        position.y - size.y / 2.0f > 1.0f
        )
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
    velocity += static_cast<float>(gravity * (deltaTime));
    if (glfwGetKey(window, GLFW_KEY_SPACE) == GLFW_PRESS)
    {
        velocity = impulseY;
    }
    position.y += velocity * static_cast<float>(deltaTime);
}

bool Player::CheckCollisionWithPipes(std::span<const Pipe> pipes, glm::vec2 position)
{
    for (const Pipe& pipe : pipes)
    {
        float playerEdgeLeft = position.x - size.x / 2.0f + 0.02f;
        float playerEdgeRight = position.x + size.x / 2.0f - 0.02f;

        float pipeEdgeLeft = pipe.posX - pipe.width / 2.0f;
        float pipeEdgeRight = pipe.posX + pipe.width / 2.0f;

        if (playerEdgeLeft < pipeEdgeRight && playerEdgeRight > pipeEdgeLeft)
        {
            float playerEdgeTop = position.y + size.y / 2.0f - 0.02f;
            float playerEdgeBottom = position.y - size.y / 2.0f + 0.02f;

            if (playerEdgeTop > pipe.posY[0] || playerEdgeBottom < pipe.posY[1])
            {
                return true;
            }
        }
    }
    return false;
}
