#version 330 core

layout (location = 0) in vec2 aPos;
layout (location = 1) in vec2 aTexCoord;

uniform mat3 model;

out vec2 TexCoord;

void main()
{
    vec3 transformedPos = model * vec3(aPos, 1.0);
    gl_Position = vec4(transformedPos.xy, 0.0, 1.0);
    TexCoord = aTexCoord;
}