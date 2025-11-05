#pragma once
struct Vector2D {
    float x{0.f}, y{0.f};
    Vector2D() = default;
    Vector2D(float x_, float y_) : x(x_), y(y_) {}
    Vector2D operator+(const Vector2D& o) const { return {x+o.x, y+o.y}; }
    Vector2D operator-(const Vector2D& o) const { return {x-o.x, y-o.y}; }
    Vector2D& operator+=(const Vector2D& o) { x+=o.x; y+=o.y; return *this; }
};