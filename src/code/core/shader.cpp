#include "shader.hpp"

#include <string>
#include <fstream>
#include <sstream>

#include <glad/glad.h>
#include <glm/glm.hpp>

#include "core/log.hpp"

// Constructor + Deconstructor

Shader::Shader(const std::string& vertexShaderPath, const std::string& fragmentShaderPath)
{
    std::string vertexShaderCodeString;
    std::string fragmentShaderCodeString;

    std::ifstream vertexShaderFile;
    std::ifstream fragmentShaderFile;

    vertexShaderFile.exceptions(std::ifstream::badbit | std::ifstream::failbit);
    fragmentShaderFile.exceptions(std::ifstream::badbit | std::ifstream::failbit);

    try
    {
        vertexShaderFile.open(vertexShaderPath);
        fragmentShaderFile.open(fragmentShaderPath);

        std::stringstream vertexShaderStringStream;
        std::stringstream fragmentShaderStringStream;

        vertexShaderStringStream << vertexShaderFile.rdbuf();
        fragmentShaderStringStream << fragmentShaderFile.rdbuf();

        vertexShaderFile.close();
        fragmentShaderFile.close();

        vertexShaderCodeString = vertexShaderStringStream.str();
        fragmentShaderCodeString = fragmentShaderStringStream.str();
    }
    catch(std::ifstream::failure e)
    {
        Log("Failed to read shader files!", LOG_TYPE::ERROR);
    }

    const char *vertexShaderCode = vertexShaderCodeString.c_str();
    const char *fragmentShaderCode = fragmentShaderCodeString.c_str();

    unsigned int vertexShader = glCreateShader(GL_VERTEX_SHADER);
    unsigned int fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);

    glShaderSource(vertexShader, 1, &vertexShaderCode, NULL);
    glShaderSource(fragmentShader, 1, &fragmentShaderCode, NULL);

    glCompileShader(vertexShader);
    glCompileShader(fragmentShader);

    #if DEBUG
    int vertexShaderSuccess;
    glGetShaderiv(vertexShader, GL_COMPILE_STATUS, &vertexShaderSuccess);
    if (!vertexShaderSuccess)
    {
        Log("Vertex shader compilation failed", LOG_TYPE::ERROR);
    }

    int fragmentShaderSuccess;
    glGetShaderiv(fragmentShader, GL_COMPILE_STATUS, &fragmentShaderSuccess);
    if (!fragmentShaderSuccess)
    {
        Log("Fragment shader compilation failed", LOG_TYPE::ERROR);
    }
    #endif

    id = glCreateProgram();
    glAttachShader(id, vertexShader);
    glAttachShader(id, fragmentShader);

    glLinkProgram(id);

    #if DEBUG
    int programSuccess;
    glGetProgramiv(id, GL_LINK_STATUS, &programSuccess);
    if (!programSuccess)
    {
        Log("Failed to link program!", LOG_TYPE::ERROR);
    }
    #endif

    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
    Log("Shader program created and linked!", LOG_TYPE::INFO);
}

Shader::Shader(void)
{
    id = 0;
    initialized = false;
}

// Use function

void Shader::Use()
{
    glUseProgram(id);
}

// All the many uniform set overloads...

void Shader::Set(const std::string &name, int value)
{
    glUniform1i(glGetUniformLocation(id, name.c_str()), value);
}

void Shader::Set(const std::string &name, bool value)
{
    glUniform1i(glGetUniformLocation(id, name.c_str()), value);
}

void Shader::Set(const std::string &name, glm::mat3 value)
{
    glUniformMatrix3fv(glGetUniformLocation(id, name.c_str()), 1, GL_FALSE, &value[0][0]);
}

void Shader::Set(const std::string &name, glm::vec3 value)
{
    glUniform3fv(glGetUniformLocation(id, name.c_str()), 1, &value[0]);
}
