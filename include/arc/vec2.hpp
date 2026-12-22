#pragma once 
#include "common.hpp"
namespace arc {
template<typename T>
class Vec2
{
    public:
    T x{}, y{};
    constexpr Vec2() = default;
    constexpr Vec2(T _x , T _y): x(_x), y(_y) {};
    static constexpr Vec2<T> ZERO() {return {static_cast<T>(0),static_cast<T>(0)};}

    // Arithmatic 

    constexpr Vec2<T> operator+ (const Vec2<T>& other) const
    {
        return {x+other.x , y+other.y};
    }
    constexpr Vec2<T> operator- (const Vec2<T>& other) const
    {
        return {x-other.x , y-other.y};
    }
    constexpr Vec2<T> operator- () const
    {
        return {-x, -y};
    }
    constexpr Vec2<T> operator* (const T& n) const
    {
        return {n*x, n*y};
    }
    constexpr Vec2<T> operator/ (const T& n) const
    {
        return {x/n, y/n};
    }
    constexpr bool operator== (const Vec2<T>& other) const
    {
        if (x == other.x && y == other.y) {
            return true;
        };
        return false;
    }

    // compound assignments

    constexpr Vec2<T>& operator+= (const Vec2<T>& other)
    {
        x += other.x;
        y += other.y;
        return *this;
    }
    constexpr Vec2<T>& operator-= (const Vec2<T>& other)
    {
        x -= other.x;
        y -= other.y;
        return *this;
    }
    constexpr Vec2<T>& operator*= (const T& n)
    {
        x *= n;
        y *= n;
        return *this;
    }
    constexpr Vec2<T>& operator/= (const T& n)
    {
        x /= n;
        y /= n;
        return *this;
    }

    // functions 

    constexpr T magnitude() const
    {
        T x2 = x*x;
        T y2 = y*y;
        return (sqrt(x2+y2));
    }
    constexpr T magnitudeSquare() const
    {
        return (x*x) + (y*y);
    }
    constexpr T dot(const Vec2<T>& other) const
    {
        return x*other.x + y*other.y;
    }
    
    constexpr Vec2<T> normalized()const
    {   
        T len = magnitude();
        if (len == 0) {
            return ZERO();
        }
        return {*this/len};
    }
    constexpr T dist(const Vec2<T>& other) const
    {   
        T dx = (other.x - x);
        T dy =  (other.y - y);

        T dx2 = dx *dx;
        T dy2 = dy*dy;
        return sqrt(dx2+dy2);
    }
    constexpr T distSquare(const Vec2<T>& other)const
    {
        T dx = (other.x - x);
        T dy =  (other.y - y);
        T dx2 = dx *dx;
        T dy2 = dy*dy;
        return dx2 + dy2;
    }

};
    template<typename T>
    constexpr Vec2<T> operator* (T s, const Vec2<T>& other)
    {
        return {s*other.x, s*other.y};
    }

    // Aliases 
    using Vec2f = Vec2<float>;
    using Vec2d = Vec2<double>;
    using Vec2i = Vec2<int>;
}