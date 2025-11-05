#pragma once
#include "Vector2D.hpp"
#include <SFML/Graphics.hpp>

class Block {
public:
    Block(Vector2D pos, Vector2D size, Vector2D vel = {0.f, 0.f});

    void update(float dt);
    void draw(sf::RenderWindow& win) const;

    // simple AABB
    Vector2D position() const { return m_pos; }
    Vector2D size() const { return m_size; }
    Vector2D& velocity() { return m_vel; }

private:
    Vector2D m_pos;
    Vector2D m_size;
    Vector2D m_vel;
    sf::Color m_color;
};