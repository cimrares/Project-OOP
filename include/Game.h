#ifndef DEAL_WITH_IT_GAME_H
#define DEAL_WITH_IT_GAME_H

#include "Player.h"
#include "Hud.h"

#include <SFML/Graphics/RenderWindow.hpp>


class Game {
    void processEvents();
    void update(float dt);
    void render();

    static constexpr unsigned WINDOW_WIDTH = 1280;
    static constexpr unsigned WINDOW_HEIGHT = 720;
    static constexpr float MAX_FRAME_TIME = 0.1f;  // avoids huge jumps after a lag spike

    sf::RenderWindow window;
    Player player;
    Hud hud;
public:
    Game();
    void run();
};

#endif
