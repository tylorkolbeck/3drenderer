#pragma once
#include "shader.h"

struct VertexAttribute {
  uint32_t index;
  uint32_t count;
  GLenum type;
  bool normalize;
};
