#pragma once

#include <memory>

#include <glm/glm.hpp>

#include "game/state_machine.hpp"
#include "core/shader.hpp"


namespace globals
{
    extern int WINDOW_HEIGHT;
    extern int WINDOW_WIDTH;

    inline std::unique_ptr<GameState> CURRENT_STATE;
    extern float PIPE_SPEED;

    extern double DELTA_TIME;
    inline constexpr double MAX_DELTA_TIME = 0.05;

    extern glm::vec4 CLEAR_COLOR;

    inline Shader shader{};

    inline unsigned int quadVBO;
    inline unsigned int quadVAO;
    inline unsigned int quadEBO;
}
