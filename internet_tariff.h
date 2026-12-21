#ifndef INTERNET_TARIFF_H_
#define INTERNET_TARIFF_H_

#include <string>

#include "tariff.h"

/// <summary>Класс интернет-тарифа.</summary>
class InternetTariff : public Tariff {
public:
	/// <summary>Конструктор интернет-тарифа.</summary>
	InternetTariff(const std::string& name, int n, double p);

	/// <summary>Считает стоимость интернет-тарифа.</summary>
	double value() const override;

	/// <summary>Выводит данные интернет-тарифа.</summary>
	void print() const override;

private:
	int n_;
	double p_;
};

#endif  // INTERNET_TARIFF_H_