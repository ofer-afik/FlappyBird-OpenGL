#include <memory>
#include <format>

#include <glm/glm.hpp>

#include "core/log.hpp"
#include "state_machine.hpp"
#include "core/draw_quad.hpp"
#include "core/globals.hpp"
#include "game/pipes.hpp"

GameState::GameState()
{
    stateStartTime = glfwGetTime();
}

double GameState::timeSinceStateStart()
{
    return glfwGetTime() - stateStartTime;
}

// Playing class

Playing::Playing()
{
    Log("Playing state started!", LOG_TYPE::INFO);
}

Playing::~Playing()
{

}

void Playing::Update(double deltaTime, GLFWwindow* window)
{
    player.Update(deltaTime, window, pipes);

    for (Pipe& pipe : pipes)
    {
        pipe.Update(deltaTime);
    }

    for (Pipe& pipe : pipes)
    {
        if (pipe.active == false)
        {
            pipe = Pipe(this->timeSinceStateStart(), true);
        }
    }

    if (player.alive == false)
    {
        globals::CURRENT_STATE = std::make_unique<Playing>();
    }
}

void Playing::Draw()
{
    player.Draw();
    for (Pipe& pipe : pipes)
    {
        pipe.Draw();
    }
}
