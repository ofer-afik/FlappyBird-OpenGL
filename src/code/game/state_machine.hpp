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
    GameState();
    virtual ~GameState() = default;

    virtual void Update(double deltaTime, GLFWwindow* window) = 0;
    virtual void Draw() = 0;

    double timeSinceStateStart();

    int initialScreenWidth;
    int initialScreenHeight;

private:
    double stateStartTime;
};

class Playing : public GameState
{
public:
    Playing();
    ~Playing();

    void Update(double deltaTime, GLFWwindow* window) override;
    void Draw() override;

    Player player;

    std::array<Pipe, 2> pipes
    {
        Pipe(this->timeSinceStateStart(), true, 0.0f),
        Pipe(this->timeSinceStateStart(), true, 1.0f)
    };
};
