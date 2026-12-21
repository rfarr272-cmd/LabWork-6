#ifndef RECORD_H_
#define RECORD_H_

#include <iostream>
#include <string>

/// <summary>Класс записи (id и имя). Сравнение идёт по id.</summary>
class Record {
public:
	/// <summary>Конструктор записи.</summary>
	Record(int id = 0, const std::string& name = "");

	/// <summary>Возвращает id.</summary>
	int getId() const;

	/// <summary>Возвращает имя.</summary>
	std::string getName() const;

	/// <summary>Проверка на равенство по id.</summary>
	bool operator==(const Record& other) const;

	/// <summary>Сравнение «меньше» по id.</summary>
	bool operator<(const Record& other) const;

	/// <summary>Сравнение «больше» по id.</summary>
	bool operator>(const Record& other) const;

private:
	int id_;
	std::string name_;
};

/// <summary>Вывод записи в консоль.</summary>
std::ostream& operator<<(std::ostream& os, const Record& r);

#endif  // RECORD_H_