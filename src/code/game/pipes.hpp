#pragma once

#include <GLFW/glfw3.h>
#include <glm/glm.hpp>

class Pipe
{
public:
    Pipe();

    void Update(double deltaTime);
    void Draw();

    glm::vec2 position;
};
