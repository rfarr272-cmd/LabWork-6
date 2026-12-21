#include "minute_tariff.h"

#include <iostream>

MinuteTariff::MinuteTariff(const std::string& name, double b, int n, double p)
    : Tariff(name), b_(b), n_(n), p_(p) {
    if (b_ < 0.0) {
        b_ = 0.0;
    }
    if (n_ < 0) {
        n_ = 0;
    }
    if (p_ < 0.0) {
        p_ = 0.0;
    }
}

double MinuteTariff::value() const {
    int extra = (n_ > 100) ? (n_ - 100) : 0;
    return b_ + extra * p_;
}

void MinuteTariff::print() const {
    std::cout << "Минутный (";
    printName();
    std::cout << "): b = " << b_ << " руб., n = " << n_
        << " мин, p = " << p_ << " руб./мин, стоимость = "
        << value() << " руб." << std::endl;
}