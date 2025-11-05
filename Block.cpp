#include "Block.hpp"
#include <algorithm>

Block::Block(Vector2D pos, Vector2D size, Vector2D vel)
: m_pos(pos), m_size(size), m_vel(vel), m_color(sf::Color(92,200,255)) {}

void Block::update(float dt) {
    m_pos += Vector2D(m_vel.x * dt, m_vel.y * dt);
}

void Block::draw(sf::RenderWindow& win) const {
    sf::RectangleShape r({m_size.x, m_size.y});
    r.setFillColor(m_color);
    r.setPosition(m_pos.x, m_pos.y);
    win.draw(r);
}