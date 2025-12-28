#pragma once
#include <cstdint>
#include <vector>
#include "Vertex/VertexAttribute.h"

class VertexLayout {
public:
  void add(uint32_t count) {
    attributes.push_back({
      currentIndex ++, count, GL_FLOAT, false
    });

    stride += count * sizeof(float);
  }
private:
  std::vector<VertexAttribute> attributes;
  uint32_t stride = 0;
  uint32_t currentIndex = 0;
};
