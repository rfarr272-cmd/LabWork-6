#include "internet_tariff.h"

#include <iostream>

InternetTariff::InternetTariff(const std::string& name, int n, double p)
    : Tariff(name), n_(n), p_(p) {
    if (n_ < 0) {
        n_ = 0;
    }
    if (p_ < 0.0) {
        p_ = 0.0;
    }
}

double InternetTariff::value() const {
    return n_ * p_;
}

void InternetTariff::print() const {
    std::cout << "Интернет (";
    printName();
    std::cout << "): n = " << n_ << " мин, p = " << p_
        << " руб./мин, стоимость = " << value() << " руб." << std::endl;
}