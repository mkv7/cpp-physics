#include "PhysicsWorld.hpp"

PhysicsWorld::PhysicsWorld(float gravity, float floorY)
: m_g(gravity), m_floorY(floorY) {}

void PhysicsWorld::add(Block&& b) {
    m_blocks.emplace_back(std::move(b));
}

void PhysicsWorld::update(float dt) {
    for (auto& b : m_blocks) {
        b.velocity().y += m_g * dt;
        b.update(dt);
        // ground collision
        if (b.position().y + b.size().y >= m_floorY) {
            // simple bounce
            auto v = b.velocity();
            v.y = -v.y * 0.35f;
            b.velocity() = v;
        }
    }
}