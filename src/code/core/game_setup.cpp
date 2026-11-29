#include "game_setup.hpp"

#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include "core/globals.hpp"
#include "core/log.hpp"
#include "assets/quad_vertices.hpp"

void setupCallbacks(GLFWwindow* window)
{

}

GLFWwindow* setupGLFW()
{
    // Window set up
    glfwInit();
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE);
    #if DEBUG
        glfwWindowHint(GLFW_OPENGL_DEBUG_CONTEXT, GL_TRUE);
    #endif
    #ifdef __APPLE__
        glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE); // Required for macos
    #endif

    GLFWwindow *window = glfwCreateWindow(globals::WINDOW_WIDTH, globals::WINDOW_HEIGHT, "Flappy Bird", NULL, NULL);
    if (window == NULL)
    {
        Log("Failed to create window", LOG_TYPE::ERROR);
        return nullptr;
    }

    glfwMakeContextCurrent(window);
    glfwSwapInterval(1);

    Log("GLFW window created!", LOG_TYPE::INFO);

    setupCallbacks(window);
    Log("GLFW windows callbacks registered!", LOG_TYPE::INFO);

    return window;
}


bool setupGL()
{
    // Initialize GLAD
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        Log("Failed to load GL function pointers!", LOG_TYPE::ERROR);
        return false;
    }

    Log("GLAD OpenGL function pointers loaded!", LOG_TYPE::INFO);
    return true;
}

void setupBuffers()
{
    glGenBuffers(1, &globals::quadVBO);
    glBindBuffer(GL_ARRAY_BUFFER, globals::quadVBO);
    glBufferData(GL_ARRAY_BUFFER, sizeof(float) * 16, quad_vertices, GL_STATIC_DRAW);

    glGenVertexArrays(1, &globals::quadVAO);
    glBindVertexArray(globals::quadVAO);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (void*)0);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (void*)(2 * sizeof(float)));

    glGenBuffers(1, &globals::quadEBO);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, globals::quadEBO);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, sizeof(unsigned int) * 6, quad_indices, GL_STATIC_DRAW);
}

GLFWwindow* setupGame()
{
    GLFWwindow *window = setupGLFW();
    if (!setupGL() || !window)
    {
        Log("Failed to set up game!", LOG_TYPE::ERROR);
        return nullptr;
    }

    glClearColor(globals::CLEAR_COLOR.r,
                 globals::CLEAR_COLOR.g,
                 globals::CLEAR_COLOR.b,
                 1.0f);

    setupBuffers();

    glViewport(0, 0, globals::WINDOW_WIDTH, globals::WINDOW_HEIGHT);

    Log("Game set up complete!", LOG_TYPE::INFO);

    return window;
}
