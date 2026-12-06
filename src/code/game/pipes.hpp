#pragma once

#include <array>

#include <GLFW/glfw3.h>
#include <glm/glm.hpp>

#include "core/color.hpp"

class Pipe
{
public:
    Pipe(double elapsedTime, bool isActive = false, float pos = 1.0f);

    void Update(double deltaTime);
    void Draw();

    glm::vec4 color = clr::ToUnitRGBA(glm::vec3(30.0f, 100.0f, 60.0f), clr::COLOR_FORMAT::RGB8);

    std::array<float, 2> posY;
    float posX;
    float width = 0.15f;

    bool active;
};
