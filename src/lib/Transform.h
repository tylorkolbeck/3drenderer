
#pragma once

#include "glm/ext/matrix_float4x4.hpp"
#include "glm/ext/vector_float3.hpp"

struct Transform {
  glm::vec3 position{0, 0, 0};
  glm::vec3 rotationEuler{0, 0, 0};
  glm::vec3 scale{1, 1, 1};

  glm::mat4 modelMatrix() const;
};
