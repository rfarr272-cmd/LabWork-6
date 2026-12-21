#ifndef ALL_EQUAL_H_
#define ALL_EQUAL_H_

#include <vector>

/// <summary>Проверяет, равны ли все элементы первому. Пустой вектор даёт true.</summary>
template <typename T>
bool allEqual(const std::vector<T>& vec) {
    if (vec.empty()) {
        return true;
    }
    const T& first = vec[0];
    for (std::size_t i = 1; i < vec.size(); ++i) {
        if (!(vec[i] == first)) {
            return false;
        }
    }
    return true;
}

#endif  // ALL_EQUAL_H_