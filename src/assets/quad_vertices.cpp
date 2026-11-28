#include "assets/quad_vertices.hpp"

float quad_vertices[16]
{
     1.0f,  1.0f, 1.0f, 1.0f,
    -1.0f,  1.0f, 0.0f, 1.0f,
    -1.0f, -1.0f, 0.0f, 0.0f,
     1.0f, -1.0f, 1.0f, 0.0f
};


unsigned int quad_indices[6]
{
    0, 1, 2,
    2, 3, 0
};