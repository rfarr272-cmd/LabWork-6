#include "tariff_collection.h"

#include <iostream>

void processTariffCollection(
    const std::vector<std::unique_ptr<Tariff>>& tariffs) {
    if (tariffs.empty()) {
        std::cout << "Коллекция тарифов пуста. Сумма = 0." << std::endl;
        return;
    }

    double sum = 0.0;
    const Tariff* max_tariff = tariffs[0].get();
    double max_val = tariffs[0]->value();

    for (const auto& t : tariffs) {
        t->print();
        double cost = t->value();
        sum += cost;

        if (cost > max_val) {
            max_val = cost;
            max_tariff = t.get();
        }
    }

    double avg = sum / tariffs.size();
    std::cout << "Сумма стоимостей: " << sum << " руб." << std::endl;
    std::cout << "Средняя стоимость: " << avg << " руб." << std::endl;
    std::cout << "Самый дорогой тариф: " << max_tariff->getName()
        << " (" << max_val << " руб.)" << std::endl;
}