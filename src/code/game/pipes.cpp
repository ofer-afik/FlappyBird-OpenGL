#include <glad/glad.h>
#include "pipes.hpp"

#include <algorithm>
#include <random>
#include <format>

#include <GLFW/glfw3.h>

#include "core/draw_quad.hpp"
#include "core/globals.hpp"

Pipe::Pipe(double elapsedTime, bool isActive, float pos)
{
    active = isActive;
    posX = pos;

    float spaceBetweenPipes = std::clamp(2.0f / (1.0f + static_cast<int>(elapsedTime) * 0.05f), 0.15f, 1.9f);

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<float> dist(spaceBetweenPipes - 1.0f, 1.0f);

    posY[0] = dist(gen);
    posY[1] = posY[0] - spaceBetweenPipes;
}

void Pipe::Update(double deltaTime)
{
    if (!active) return;
    posX -= globals::PIPE_SPEED * static_cast<float>(deltaTime);
    active = posX > -1.0f - width / 2.0f;
}

void Pipe::Draw()
{
    if (!active) return;

    if (posY[0] >= 0.9f)
    {
        float topPipeLength = 1.0f - posY[0];
        glm::vec2 topDrawPos;
        topDrawPos.x = posX;
        topDrawPos.y = 1.0f - (topPipeLength / 2.0f);
        glm::vec2 topDrawSize = glm::vec2(width, topPipeLength);
        DrawQuad(color, topDrawPos, topDrawSize);
    }
    else
    {
        float topPipeLength = 1.0f - posY[0];
        glm::vec2 topDrawPos;
        topDrawPos.x = posX;
        topDrawPos.y = 1.0f - (topPipeLength / 2.0f);
        glm::vec2 topDrawSize = glm::vec2(width - 0.02f, topPipeLength);
        DrawQuad(color, topDrawPos, topDrawSize);

        glm::vec2 topDrawEdgePos;
        topDrawEdgePos.x = posX;
        topDrawEdgePos.y = posY[0] - 0.05f;
        glm::vec2 topDrawEdgeSize = glm::vec2(width, 0.1f);
        DrawQuad(color, topDrawEdgePos, topDrawEdgeSize);
    }

    if (posY[0] <= -0.9f)
    {
        float bottomPipeLength = posY[1] + 1.0f;
        glm::vec2 bottomDrawPos;
        bottomDrawPos.x = posX;
        bottomDrawPos.y = (bottomPipeLength / 2.0f) - 1.0f;
        glm::vec2 bottomDrawSize = glm::vec2(width, bottomPipeLength);
        DrawQuad(color, bottomDrawPos, bottomDrawSize);
    }
    else
    {
        float bottomPipeLength = posY[1] + 1.0f;
        glm::vec2 bottomDrawPos;
        bottomDrawPos.x = posX;
        bottomDrawPos.y = (bottomPipeLength / 2.0f) - 1.0f;
        glm::vec2 bottomDrawSize = glm::vec2(width - 0.02f, bottomPipeLength);
        DrawQuad(color, bottomDrawPos, bottomDrawSize);

        glm::vec2 bottomDrawEdgePos;
        bottomDrawEdgePos.x = posX;
        bottomDrawEdgePos.y = posY[1] + 0.05f;
        glm::vec2 bottomDrawEdgeSize = glm::vec2(width, 0.1f);
        DrawQuad(color, bottomDrawEdgePos, bottomDrawEdgeSize);
    }
}
