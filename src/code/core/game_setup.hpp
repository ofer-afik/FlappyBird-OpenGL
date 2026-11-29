#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>

GLFWwindow* setupGLFW();

bool setupGL();

void setupCallbacks(GLFWwindow* window);

GLFWwindow* setupGame();
