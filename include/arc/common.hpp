#pragma once
#include "constants.hpp"

namespace arc {

    template<detail::floating_point T>
    constexpr T fmod(T x, T y)
    {
        if(y == T(0)) return T(0)/T(0); // division by zero
        if(x-x != T(0)) return T(0)/T(0); //infinity
        bool negative = x<0;
        x = x < 0 ? -x : x;
        y = y < 0 ? -y : y;

        T divisor = y;
        while (divisor <= x * static_cast<T>(0.5)) {
            divisor *= static_cast<T>(2);
        }
        while (x >= y) {
            if (x>=divisor) {
                x -= divisor;
            }
            divisor *= static_cast<T>(0.5);
        }
        return negative ? -x : x;
    }
    template<detail::floating_point T>
    constexpr T sqrt(T x)
    {
        if(x < 0) return T(-1);

        if (x == 0 || x == 1) {
            return static_cast<T>(x);
        }   
        T guess = x >= static_cast<T>(1) ? x : 1;

        for (int i{0}; i <100; ++i) {
            T next = 0.5 * (guess + x/guess);
            if (next == guess) {
                break;
            }
            guess = next;
        }
        return guess;
    }


}