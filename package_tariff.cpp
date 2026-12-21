#include "package_tariff.h"

#include <iostream>

PackageTariff::PackageTariff(const std::string& name, double g, double p,
    double b)
    : Tariff(name), g_(g), p_(p), b_(b) {
    if (g_ < 0.0) {
        g_ = 0.0;
    }
    if (p_ < 0.0) {
        p_ = 0.0;
    }
    if (b_ < 0.0) {
        b_ = 0.0;
    }
}

double PackageTariff::value() const {
    return g_ * p_ + b_;
}

void PackageTariff::print() const {
    std::cout << "Пакетный (";
    printName();
    std::cout << "): g = " << g_ << " ГБ, p = " << p_
        << " руб./ГБ, b = " << b_ << " руб., стоимость = "
        << value() << " руб." << std::endl;
}