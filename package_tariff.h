#ifndef PACKAGE_TARIFF_H_
#define PACKAGE_TARIFF_H_

#include <string>

#include "tariff.h"

/// <summary>Класс пакетного тарифа.</summary>
class PackageTariff : public Tariff {
public:
	/// <summary>Конструктор пакетного тарифа.</summary>
	PackageTariff(const std::string& name, double g, double p, double b);

	/// <summary>Считает стоимость пакетного тарифа.</summary>
	double value() const override;

	/// <summary>Выводит данные пакетного тарифа.</summary>
	void print() const override;

private:
	double g_;
	double p_;
	double b_;
};

#endif  // PACKAGE_TARIFF_H_