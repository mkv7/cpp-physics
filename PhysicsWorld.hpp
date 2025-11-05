#pragma once
#include "Block.hpp"
#include <vector>

class PhysicsWorld {
public:
    explicit PhysicsWorld(float gravity = 900.f, float floorY = 550.f);
    void add(Block&& b);
    void update(float dt);
    const std::vector<Block>& blocks() const { return m_blocks; }
private:
    float m_g;
    float m_floorY;
    std::vector<Block> m_blocks;
};