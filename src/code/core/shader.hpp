#pragma once

#include <string>

#include <glm/glm.hpp>

class Shader
{
public:
    Shader(const std::string& vsPath, const std::string& fsPath);
    Shader(void);

    unsigned int id;

    bool initialized = false;

    void Use();

    void Set(const std::string &name, int value);
    void Set(const std::string &name, bool value);
    void Set(const std::string &name, glm::mat3 value);
    void Set(const std::string &name, glm::vec3 value);
};
