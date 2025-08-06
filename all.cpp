#include <concepts>
#include <string>
#include <type_traits>

// Вспомогательный концепт для проверки наличия метода hash()
template <typename T>
concept HasHashMethod = requires(T a) {
    { a.hash() } -> std::convertible_to<long>;
};

// Вспомогательный концепт для проверки наличия метода toString()
template <typename T>
concept HasToStringMethod = requires(T a) {
    { a.toString() } -> std::same_as<std::string>;
};

// Вспомогательный концепт для проверки отсутствия виртуального деструктора
template <typename T>
concept NoVirtualDestructor = !std::is_virtual_destructor_v<T>;

// Итоговый концепт
template <typename T>
concept ComplexConcept = HasHashMethod<T> && HasToStringMethod<T> && NoVirtualDestructor<T>;
