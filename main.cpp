#include <SFML/Graphics.hpp>
#include "PhysicsWorld.hpp"

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "Mini Physics World");
    window.setFramerateLimit(60);

    PhysicsWorld world(900.f, 560.f);
    world.add(Block({100, 50}, {60, 60}, {30, 0}));
    world.add(Block({200, 10}, {40, 40}, {0, 0}));
    world.add(Block({300, 0},  {50, 50}, {0, 20}));

    sf::RectangleShape ground({800, 40});
    ground.setPosition(0, 560);
    ground.setFillColor(sf::Color(20, 40, 60));

    sf::Clock clock;
    while (window.isOpen()) {
        sf::Event e;
        while (window.pollEvent(e)) {
            if (e.type == sf::Event::Closed) window.close();
        }
        float dt = clock.restart().asSeconds();

        world.update(dt);

        window.clear(sf::Color(11,15,23));
        window.draw(ground);
        for (const auto& b : world.blocks()) b.draw(window);
        window.display();
    }
    return 0;
}