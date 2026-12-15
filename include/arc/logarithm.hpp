#pragma once

#include "constants.hpp"
#include <cstddef>
#include <limits>
namespace arc {
    template<detail::floating_point T>
    constexpr T log(T x, size_t n = 11)
    {
        // edges 
        if (x < static_cast<T>(0)) {
            return std::numeric_limits<T>::quiet_NaN();
        } 
        if (x == static_cast<T>(0)) {
            return -std::numeric_limits<T>::infinity();
        }
        if (x != x) {
            return x;
        }
        if (x == std::numeric_limits<T>::infinity()) {
            return x;
        }

        // range reduction
        int k = 0;

        while (x> constants::sqrt2_v<T>) {
            x*= static_cast<T>(0.5);
            k++;
        }
        while (x< constants::inv_sqrt2_v<T>) {
            x*= static_cast<T>(2);
            --k;
        }

        // log approximation of reduced 
        T z = (x- static_cast<T>(1)) / (x+ static_cast<T>(1));
        T z2 = z*z;
        T term = z;
        T result = z;
        for (size_t i{1}; i<n; ++i) {
            term *= z2 * (2*i - 1) / (2*i + 1);
            T next = result + term;
            if (next == result) break;
            result = next;
        }
        return 2* result + k * constants::ln2_v<T>;

    }

    template<detail::floating_point T>
    constexpr T log2(T x)
    {
        return log(x) * constants::log2e_v<T>;
    }

    template<detail::floating_point T>
    constexpr T log10(T x)
    {
        return log(x) * constants::log10e_v<T>;
    }

    template<detail::floating_point T>
    constexpr T log_base(T x, T base)
    {
        return log(x) / log(base);
    }
}