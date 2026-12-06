#include <glad/glad.h>
#include <glm/glm.hpp>
#define GLM_ENABLE_EXPERIMENTAL
#include <glm/gtx/matrix_transform_2d.hpp>

#include "core/globals.hpp"

void DrawQuad(glm::vec4 color, glm::vec2 pos, glm::vec2 size) {
  if (!globals::shader.initialized)
  {
    globals::shader = Shader("src/assets/shaders/quad.vert",
                             "src/assets/shaders/quad.frag");
    globals::shader.initialized = true;
  }

  globals::shader.Use();
  globals::shader.Set("color", glm::vec3(color));

  glm::mat3 model = glm::mat3(1.0f);
  model = glm::translate(model, pos);
  model = glm::scale(model, size * 0.5f);
  globals::shader.Set("model", model);

  glBindVertexArray(globals::quadVAO);
  glBindBuffer(GL_ARRAY_BUFFER, globals::quadVBO);
  glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, globals::quadEBO);

  glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);
}
