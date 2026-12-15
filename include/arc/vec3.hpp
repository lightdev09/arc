#pragma once 

#include "common.hpp"
namespace arc {
template<typename T>
class Vec3
{
    public:
    T x{}, y{},z{};
    constexpr Vec3() = default;
    constexpr Vec3(T _x, T _y, T _z) : x(_x), y(_y), z(_z) {}

    static constexpr Vec3<T> ZERO() {return {static_cast<T>(0), static_cast<T>(0),static_cast<T>(0)};}
    
    // arithmetic
    constexpr Vec3<T> operator+ (const Vec3<T>& other) const
    {
        return {x + other.x, y + other.y, z + other.z};
    }
    constexpr Vec3<T> operator- (const Vec3<T>& other) const
    {
        return {x - other.x, y - other.y, z - other.z};
    }
    constexpr Vec3<T> operator- () const
    {
        return {-x, -y, -z};
    }
    constexpr Vec3<T> operator* (const T& n) const
    {
        return {n * x, n * y, n * z};
    }
    constexpr Vec3<T> operator/ (const T& n) const
    {
        return {x / n, y / n, z / n};
    }
    constexpr bool operator== (const Vec3<T>& other) const
    {
        return x == other.x && y == other.y && z == other.z;
    }

    // compound
    constexpr Vec3<T>& operator+= (const Vec3<T>& other)
    {
        x += other.x;
        y += other.y;
        z += other.z;
        return *this;
    }
    constexpr Vec3<T>& operator-= (const Vec3<T>& other)
    {
        x -= other.x;
        y -= other.y;
        z -= other.z;
        return *this;
    }
    constexpr Vec3<T>& operator*= (const T& n)
    {
        x *= n;
        y *= n;
        z *= n;
        return *this;
    }
    constexpr Vec3<T>& operator/= (const T& n)
    {
        x /= n;
        y /= n;
        z /= n;
        return *this;
    }

    // functions 
    constexpr T dot(const Vec3<T>& other)const
    {
        return (x * other.x + y * other.y + z * other.z);
    }
    constexpr Vec3<T> cross(const Vec3<T>& other) const
    {
        return {
            (y*other.z - z*other.y),
            (z*other.x - x*other.z),
            (x*other.y - y*other.x) 
        };
    }
    constexpr T magnitude() const
    {
        T x2 = x*x;
        T y2 = y*y;
        T z2 = z*z;
        return arc::sqrt(x2+y2+z2);
    }
    constexpr T magnitudeSquare() const
    {
        T x2 = x*x;
        T y2 = y*y;
        T z2 = z*z;
        return x2 + y2 + z2;
    }
    constexpr T dist(const Vec3<T>& other) const
    {   
        T dx = (other.x - x);
        T dy =  (other.y - y);
        T dz = other.z - z;

        T dx2 = dx *dx;
        T dy2 = dy*dy;
        T dz2 = dz*dz;

        return sqrt(dx2+dy2+dz2);
    }
    constexpr T distSquare(const Vec3<T>& other) const
    {   
        T dx = (other.x - x);
        T dy =  (other.y - y);
        T dz = other.z - z;

        T dx2 = dx *dx;
        T dy2 = dy*dy;
        T dz2 = dz*dz;

        return (dx2+dy2+dz2);
    }
    constexpr Vec3<T> normalized() const
    {
        T len = magnitude();
        if (len == 0) {
            return ZERO();
        }
        return {*this/len};
    }

};

    template<typename T>
    constexpr Vec3<T> operator* (T s, const Vec3<T>& other)
    {
        return {s * other.x, s * other.y, s * other.z};
    }

    using Vec3f = Vec3<float>;
    using Vec3d = Vec3<double>;
    using Vec3i = Vec3<int>;
}