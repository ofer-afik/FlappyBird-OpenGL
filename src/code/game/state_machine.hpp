#pragma once

#include <array>

#include "game/pipes.hpp"
#include "game/player.hpp"

enum class GAME_STATE
{
    PLAYING
};

class GameState
{
public:
    virtual ~GameState() = default;

    virtual void Update(double deltaTime, GLFWwindow* window) = 0;
    virtual void Draw() = 0;

    int initialScreenWidth;
    int initialScreenHeight;
};

class Playing : public GameState
{
public:
    Playing();
    ~Playing();

    void Update(double deltaTime, GLFWwindow* window) override;
    void Draw() override;

    Player player;

    std::array<Pipe, 5> pipes;
};
