// C++ Includes
#include <memory>

// Library Includes
#include <glad/glad.h>
#include <GLFW/glfw3.h>

// Local Includes
#include "core/log.hpp"
#include "game/state_machine.hpp"
#include "core/globals.hpp"
#include "core/game_setup.hpp"

int main()
{
    Log("Program started!", LOG_TYPE::INFO);

    GLFWwindow *window = setupGame();

    #if DEBUG
    if (!window) return -1;
    #endif

    globals::CURRENT_STATE = std::make_unique<Playing>();

    Log("Render loop beginning...", LOG_TYPE::INFO);

    while (!glfwWindowShouldClose(window))
    {
        double currentTime = glfwGetTime();
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        globals::CURRENT_STATE->Update(globals::DELTA_TIME, window);
        globals::CURRENT_STATE->Draw();

        glfwSwapBuffers(window);
        glfwPollEvents();
        double dt = glfwGetTime() - currentTime;
        globals::DELTA_TIME = dt;
    }

    Log("Rendering loop ended! De-initializing game...", LOG_TYPE::INFO);

    // De-initialization
    glfwTerminate();
    return 0;
}
