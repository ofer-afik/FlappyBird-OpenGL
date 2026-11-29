#include <glm/glm.hpp>

#include "core/log.hpp"
#include "state_machine.hpp"
#include "core/draw_quad.hpp"

// Playing class

Playing::Playing()
{

}

Playing::~Playing()
{

}

void Playing::Update(double deltaTime)
{

}

void Playing::Draw()
{
    Log("Drawing quad!", LOG_TYPE::INFO);
    DrawQuad(glm::vec4(1.0f, 0.0f, 0.0f, 1.0f), glm::vec2(-0.85f, 0.25f), glm::vec2(0.1f, 0.2f));
}
