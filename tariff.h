#ifndef TARIFF_H_
#define TARIFF_H_

#include <string>
#include <vector>

/// <summary>Базовый класс для всех тарифов связи.</summary>
class Tariff {
protected:
	std::string name_;

	/// <summary>Выводит название тарифа.</summary>
	void printName() const;

public:
	/// <summary>Конструктор тарифа.</summary>
	explicit Tariff(const std::string& name);

	/// <summary>Виртуальный деструктор.</summary>
	virtual ~Tariff() = default;

	/// <summary>Возвращает название тарифа.</summary>
	std::string getName() const;

	/// <summary>Считает стоимость тарифа за месяц.</summary>
	virtual double value() const = 0;

	/// <summary>Выводит информацию о тарифе.</summary>
	virtual void print() const = 0;
};

/// <summary>Выводит все тарифы, сумму, среднее и самый дорогой тариф.</summary>
void processTariffs(const std::vector<Tariff*>& tariffs);

#endif  // TARIFF_H_
