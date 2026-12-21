#include "tariff.h"

#include <iostream>

Tariff::Tariff(const std::string& name) : name_(name) {
    if (name_.empty()) {
        name_ = "Без названия";
    }
}

std::string Tariff::getName() const {
    return name_;
}

void Tariff::printName() const {
    std::cout << name_;
}

void processTariffs(const std::vector<Tariff*>& tariffs) {
    if (tariffs.empty()) {
        std::cout << "Список тарифов пуст. Сумма = 0." << std::endl;
        return;
    }

    double sum = 0.0;
    Tariff* max_tariff = tariffs[0];
    double max_val = tariffs[0]->value();

    for (Tariff* t : tariffs) {
        t->print();
        double cost = t->value();
        sum += cost;

        if (cost > max_val) {
            max_val = cost;
            max_tariff = t;
        }
    }

    double avg = sum / tariffs.size();
    std::cout << "Сумма стоимостей: " << sum << " руб." << std::endl;
    std::cout << "Средняя стоимость: " << avg << " руб." << std::endl;
    std::cout << "Самый дорогой тариф: " << max_tariff->getName()
        << " (" << max_val << " руб.)" << std::endl;
}