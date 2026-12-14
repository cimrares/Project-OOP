#ifndef DEAL_WITH_IT_GAME_H
#define DEAL_WITH_IT_GAME_H

#include "Player.h"

#include <SFML/Graphics/RenderWindow.hpp>

// Owns the window and everything in the game, and runs the main loop.
class Game {
public:
    Game();
    void run();

private:
    void processEvents();
    void update(float dt);
    void render();

    static constexpr unsigned WINDOW_WIDTH = 1280;
    static constexpr unsigned WINDOW_HEIGHT = 720;
    static constexpr float MAX_FRAME_TIME = 0.1f;  // avoids huge jumps after a lag spike

    sf::RenderWindow window;
    Player player;
};

#endif // DEAL_WITH_IT_GAME_H
