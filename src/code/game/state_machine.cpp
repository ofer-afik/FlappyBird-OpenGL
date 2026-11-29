#include <glm/glm.hpp>

#include "state_machine.hpp"
#include "core/draw_quad.hpp"

// Playing class

Playing::Playing()
{

}

Playing::~Playing()
{

}

void Playing::Update(double deltaTime, GLFWwindow* window)
{
    player.Update(deltaTime, window, pipes);
}

void Playing::Draw()
{
    player.Draw();
}
