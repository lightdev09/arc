#pragma once 
#include "common.hpp"
#include "constants.hpp"
#include <cstddef>
namespace arc {

    
    template<detail::floating_point T>
    constexpr T reducedAngle(T x)
    {
        x = fmod(x, constants::tau_v<T>);
        if (x>constants::pi_v<T>) {
            x -= constants::tau_v<T>;
        } else if (x < -constants::pi_v<T>) {
            x += constants::tau_v<T>;
        }
        return x;
    }

    template<detail::floating_point T>
    constexpr T sin(T x, size_t n = 10)
    {
        x = reducedAngle(x);
        T term =x;
        T result = x;
        T x2 = x * x;

        for (size_t i{1}; i < n; i++) {
            term *= -x2 / ((2*i) * (2*i + 1));
            result += term;
        }
        return result;
    }

    template<detail::floating_point T >
    constexpr T cos(T x, size_t n = 10)
    {
        x = reducedAngle(x);
        T term =1;
        T result = 1;
        T x2 = x *x;
        for (size_t i{1}; i <n; ++i) {
            term *= -x2 / ((2*i) * (2*i -1));
            result += term;
        }
        return result;
    }
    template<detail::floating_point T>
    constexpr T cosec(T x, size_t n =10)
    {
        return 1/sin(x,n);
    }
    template<detail::floating_point T>
    constexpr T sec(T x, size_t n =10)
    {
        return 1/cos(x,n);
    }
    template<detail::floating_point T>
    constexpr T tan(T x, size_t n =10)
    {
        return sin(x,n)/cos(x,n);
    }
    template<detail::floating_point T>
    constexpr T atan(T x, size_t n = 20)
    {
        bool negative = x < T(0);
        if (negative) {
            x = -x;
        }

        bool inverted = x > T(1);
        if (inverted) {
            x = T(1) / x;
        }
        x = x / (T(1) + sqrt(T(1) + x * x));

        T x2 = x * x;
        T term = x;
        T result = x;
        for (std::size_t i{1}; i < n; ++i) {
            term *= -x2 * (static_cast<T>(2 * i - 1) / static_cast<T>(2 * i + 1));
            result += term;
        }

        result *= static_cast<T>(2);
        if (inverted) {
            result = constants::half_pi_v<T> - result;
        }
        return negative ? -result : result;
    }
    template<detail::floating_point T>
    constexpr T asin(T x)
    {
        T x2 = x*x;
        return atan(x / sqrt((1 - x2)));
    }
    template<detail::floating_point T>
    constexpr T acos(T x)
    {
        return (constants::half_pi_v<T> - asin(x));
    }

}