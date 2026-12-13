#pragma once

namespace arc {

namespace detail {

template <typename T>
inline constexpr bool is_floating_point_v = false;

template <>
inline constexpr bool is_floating_point_v<float> = true;

template <>
inline constexpr bool is_floating_point_v<double> = true;

template <>
inline constexpr bool is_floating_point_v<long double> = true;

template <typename T>
concept floating_point = is_floating_point_v<T>;

} // namespace detail

namespace constants {

// Circle & angle constants
template <detail::floating_point T>
inline constexpr T pi_v = static_cast<T>(3.141592653589793238462643383279502884L);

template <detail::floating_point T>
inline constexpr T tau_v = static_cast<T>(6.283185307179586476925286766559005768L);

template <detail::floating_point T>
inline constexpr T half_pi_v = static_cast<T>(1.570796326794896619231321691639751442L);

template <detail::floating_point T>
inline constexpr T quarter_pi_v = static_cast<T>(0.785398163397448309615660845819875721L);

template <detail::floating_point T>
inline constexpr T inv_pi_v = static_cast<T>(0.318309886183790671537767526745028724L);

template <detail::floating_point T>
inline constexpr T inv_tau_v = static_cast<T>(0.159154943091895335768883763372514362L);

template <detail::floating_point T>
inline constexpr T deg_to_rad_v = static_cast<T>(0.017453292519943295769236907684886127L);

template <detail::floating_point T>
inline constexpr T rad_to_deg_v = static_cast<T>(57.295779513082320876798154814105170332L);

// Exponential & logarithmic constants
template <detail::floating_point T>
inline constexpr T e_v = static_cast<T>(2.718281828459045235360287471352662498L);

template <detail::floating_point T>
inline constexpr T ln2_v = static_cast<T>(0.693147180559945309417232121458176568L);

template <detail::floating_point T>
inline constexpr T ln10_v = static_cast<T>(2.302585092994045684017991454684364208L);

template <detail::floating_point T>
inline constexpr T log2e_v = static_cast<T>(1.442695040888963407359924681001892137L);

template <detail::floating_point T>
inline constexpr T log10e_v = static_cast<T>(0.434294481903251827651128918916605082L);

// Algebraic & root constants
template <detail::floating_point T>
inline constexpr T sqrt2_v = static_cast<T>(1.414213562373095048801688724209698079L);

template <detail::floating_point T>
inline constexpr T sqrt3_v = static_cast<T>(1.732050807568877293527446341505872367L);

template <detail::floating_point T>
inline constexpr T sqrt5_v = static_cast<T>(2.236067977499789696409173668731276235L);

template <detail::floating_point T>
inline constexpr T inv_sqrt2_v = static_cast<T>(0.707106781186547524400844362104849039L);

template <detail::floating_point T>
inline constexpr T inv_sqrt3_v = static_cast<T>(0.577350269189625764509148780501957456L);

template <detail::floating_point T>
inline constexpr T inv_sqrt_pi_v = static_cast<T>(0.564189583547756286948079451560772586L);

template <detail::floating_point T>
inline constexpr T inv_sqrt_tau_v = static_cast<T>(0.398942280401432677939946059934381868L);

template <detail::floating_point T>
inline constexpr T phi_v = static_cast<T>(1.618033988749894848204586834365638118L);

// Numerical tolerances
template <detail::floating_point T>
inline constexpr T epsilon_v = static_cast<T>(1e-12L);

template <>
inline constexpr float epsilon_v<float> = 1e-6f;

template <>
inline constexpr double epsilon_v<double> = 1e-12;

template <>
inline constexpr long double epsilon_v<long double> = 1e-15L;

// Default double-precision aliases
inline constexpr double pi = pi_v<double>;
inline constexpr double tau = tau_v<double>;
inline constexpr double half_pi = half_pi_v<double>;
inline constexpr double quarter_pi = quarter_pi_v<double>;
inline constexpr double inv_pi = inv_pi_v<double>;
inline constexpr double inv_tau = inv_tau_v<double>;
inline constexpr double deg_to_rad = deg_to_rad_v<double>;
inline constexpr double rad_to_deg = rad_to_deg_v<double>;

inline constexpr double e = e_v<double>;
inline constexpr double ln2 = ln2_v<double>;
inline constexpr double ln10 = ln10_v<double>;
inline constexpr double log2e = log2e_v<double>;
inline constexpr double log10e = log10e_v<double>;

inline constexpr double sqrt2 = sqrt2_v<double>;
inline constexpr double sqrt3 = sqrt3_v<double>;
inline constexpr double sqrt5 = sqrt5_v<double>;
inline constexpr double inv_sqrt2 = inv_sqrt2_v<double>;
inline constexpr double inv_sqrt3 = inv_sqrt3_v<double>;
inline constexpr double inv_sqrt_pi = inv_sqrt_pi_v<double>;
inline constexpr double inv_sqrt_tau = inv_sqrt_tau_v<double>;
inline constexpr double phi = phi_v<double>;

inline constexpr double epsilon = epsilon_v<double>;

} // namespace constants

} // namespace arc
