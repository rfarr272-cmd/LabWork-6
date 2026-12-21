#ifndef MINUTE_TARIFF_H_
#define MINUTE_TARIFF_H_

#include <string>

#include "tariff.h"

/// <summary>Класс минутного тарифа.</summary>
class MinuteTariff : public Tariff {
public:
	/// <summary>Конструктор минутного тарифа.</summary>
	MinuteTariff(const std::string& name, double b, int n, double p);

	/// <summary>Считает стоимость минутного тарифа.</summary>
	double value() const override;

	/// <summary>Выводит данные минутного тарифа.</summary>
	void print() const override;

private:
	double b_;
	int n_;
	double p_;
};

#endif  // MINUTE_TARIFF_H_