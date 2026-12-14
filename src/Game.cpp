#include "Game.h"

#include <SFML/System/Clock.hpp>
#include <SFML/Window/Event.hpp>

#include <algorithm>

Game::Game()
    : window(sf::VideoMode(WINDOW_WIDTH, WINDOW_HEIGHT), "Deal With It",
             sf::Style::Titlebar | sf::Style::Close),
      player({WINDOW_WIDTH / 2.f, WINDOW_HEIGHT / 2.f},
             {static_cast<float>(WINDOW_WIDTH), static_cast<float>(WINDOW_HEIGHT)}) {
    window.setFramerateLimit(60);
}

void Game::run() {
    sf::Clock clock;
    while (window.isOpen()) {
        // dt = seconds since the last frame, so speed is the same at any frame rate
        const float dt = std::min(clock.restart().asSeconds(), MAX_FRAME_TIME);

        processEvents();
        if (!window.isOpen()) {
            break;
        }
        update(dt);
        render();
    }
}

void Game::processEvents() {
    sf::Event event{};
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) {
            window.close();
        } else if (event.type == sf::Event::KeyPressed) {
            const bool altF4 = event.key.alt && event.key.code == sf::Keyboard::F4;
            if (altF4 || event.key.code == sf::Keyboard::Escape) {
                window.close();  // Escape is temporary: it becomes the pause menu later
            } else {
                player.handleKeyPress(event.key.code);
            }
        } else if (event.type == sf::Event::MouseWheelScrolled &&
                   event.mouseWheelScroll.wheel == sf::Mouse::VerticalWheel) {
            player.handleMouseScroll(event.mouseWheelScroll.delta);
        }
    }
}

void Game::update(const float dt) {
    player.update(dt);
}

void Game::render() {
    window.clear(sf::Color(30, 30, 40));
    player.draw(window);
    hud.draw(window, player.getArsenal());
    window.display();
}
