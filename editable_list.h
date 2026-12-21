#ifndef EDITABLE_LIST_H_
#define EDITABLE_LIST_H_

#include <iostream>
#include <stdexcept>
#include <vector>

/// <summary>Редактируемый шаблонный список.</summary>
template <typename T>
class EditableList {
public:
    /// <summary>Конструктор по умолчанию.</summary>
    EditableList() = default;

    /// <summary>Добавляет элемент в конец списка.</summary>
    void add(const T& value) {
        data_.push_back(value);
    }

    /// <summary>Вставляет элемент по индексу (i = size() — в конец).</summary>
    void insert(std::size_t i, const T& value) {
        if (i > data_.size()) {
            throw std::out_of_range("Неверный индекс вставки");
        }
        data_.insert(data_.begin() + static_cast<std::ptrdiff_t>(i), value);
    }

    /// <summary>Удаляет элемент по существующему индексу.</summary>
    void erase(std::size_t i) {
        if (i >= data_.size()) {
            throw std::out_of_range("Неверный индекс удаления");
        }
        data_.erase(data_.begin() + static_cast<std::ptrdiff_t>(i));
    }

    /// <summary>Возвращает индекс первого вхождения или -1.</summary>
    int find(const T& value) const {
        for (std::size_t i = 0; i < data_.size(); ++i) {
            if (data_[i] == value) {
                return static_cast<int>(i);
            }
        }
        return -1;
    }

    /// <summary>Возвращает размер списка.</summary>
    std::size_t size() const {
        return data_.size();
    }

    /// <summary>Проверяет, пуст ли список.</summary>
    bool empty() const {
        return data_.empty();
    }

    /// <summary>Выводит элементы в порядке хранения.</summary>
    void print() const {
        for (std::size_t i = 0; i < data_.size(); ++i) {
            std::cout << data_[i] << " ";
        }
        std::cout << std::endl;
    }

private:
    std::vector<T> data_;
};

#endif  // EDITABLE_LIST_H_