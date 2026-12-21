#define NOGDI
#include <windows.h>

#include <iostream>
#include <memory>
#include <string>
#include <vector>

#include "all_equal.h"
#include "editable_list.h"
#include "internet_tariff.h"
#include "minute_tariff.h"
#include "package_tariff.h"
#include "record.h"
#include "tariff.h"
#include "tariff_collection.h"

int ReadInt(const std::string& text) {
    int x;
    std::cout << text;
    while (!(std::cin >> x)) {
        std::cout << "Ошибка, введите целое число: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    return x;
}

double ReadNonNegativeDouble(const std::string& text) {
    double x;
    std::cout << text;
    while (!(std::cin >> x) || x < 0) {
        std::cout << "Ошибка, введите число >= 0: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    return x;
}

int ReadNonNegativeInt(const std::string& text) {
    int x;
    std::cout << text;
    while (!(std::cin >> x) || x < 0) {
        std::cout << "Ошибка, введите целое число >= 0: ";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
    return x;
}

void RunTask1() {
    std::cout << std::endl
        << "=== Задание 1: отдельные тарифы ===" << std::endl;
    MinuteTariff m("Минутный 1", 300.0, 120, 2.5);
    PackageTariff p("Пакетный 1", 20.0, 15.0, 400.0);
    InternetTariff i("Интернет 1", 90, 3.0);
    m.print();
    p.print();
    i.print();

    std::cout << std::endl
        << "=== Свой тариф ===" << std::endl
        << "1. Минутный" << std::endl
        << "2. Пакетный" << std::endl
        << "3. Интернет" << std::endl;
    int type = ReadInt("Выберите тип (1-3): ");
    while (type < 1 || type > 3) {
        type = ReadInt("Введите число от 1 до 3: ");
    }

    std::string name;
    std::cout << "Название (латиницей, без пробелов): ";
    std::cin >> name;

    if (type == 1) {
        double b = ReadNonNegativeDouble("Абонентская плата b (руб.): ");
        int n = ReadNonNegativeInt("Минуты n: ");
        double p = ReadNonNegativeDouble("Цена за минуту p (руб.): ");
        MinuteTariff user_m(name, b, n, p);
        user_m.print();
    }
    else if (type == 2) {
        double g = ReadNonNegativeDouble("Трафик g (ГБ): ");
        double p = ReadNonNegativeDouble("Цена за ГБ p (руб.): ");
        double b = ReadNonNegativeDouble("Абонентская плата b (руб.): ");
        PackageTariff user_p(name, g, p, b);
        user_p.print();
    }
    else {
        int n = ReadNonNegativeInt("Минуты n: ");
        double p = ReadNonNegativeDouble("Цена p (руб.): ");
        InternetTariff user_i(name, n, p);
        user_i.print();
    }
}

void RunTask2() {
    std::cout << std::endl
        << "=== Задание 2: коллекция из 6 тарифов ===" << std::endl;
    std::vector<std::unique_ptr<Tariff>> tariffs;
    tariffs.push_back(std::make_unique<MinuteTariff>("Минутный А", 300.0, 150, 2.0));
    tariffs.push_back(std::make_unique<MinuteTariff>("Минутный Б", 200.0, 80, 3.5));
    tariffs.push_back(std::make_unique<PackageTariff>("Пакетный А", 20.0, 12.0, 400.0));
    tariffs.push_back(std::make_unique<PackageTariff>("Пакетный Б", 10.0, 15.0, 350.0));
    tariffs.push_back(std::make_unique<InternetTariff>("Интернет А", 60, 2.5));
    tariffs.push_back(std::make_unique<InternetTariff>("Интернет Б", 120, 1.8));

    processTariffCollection(tariffs);

    std::cout << std::endl
        << "=== Проверка пустой коллекции ===" << std::endl;
    std::vector<std::unique_ptr<Tariff>> empty;
    processTariffCollection(empty);
}

void RunTask3() {
    std::cout << std::endl
        << "=== Задание 3: allEqual<T> ===" << std::endl;
    std::vector<int> ints1 = { 5, 5, 5, 5 };
    std::vector<int> ints2 = { 5, 5, 7, 5 };
    std::vector<double> dbl1 = { 1.5, 1.5, 1.5 };
    std::vector<double> dbl2 = { 1.5, 1.6, 1.5 };
    std::vector<std::string> str1 = { "a", "a", "a" };
    std::vector<std::string> str2 = { "a", "b", "a" };

    std::cout << "int {5,5,5,5}: " << (allEqual(ints1) ? "true" : "false") << std::endl;
    std::cout << "int {5,5,7,5}: " << (allEqual(ints2) ? "true" : "false") << std::endl;
    std::cout << "double {1.5,1.5,1.5}: " << (allEqual(dbl1) ? "true" : "false") << std::endl;
    std::cout << "double {1.5,1.6,1.5}: " << (allEqual(dbl2) ? "true" : "false") << std::endl;
    std::cout << "string {a,a,a}: " << (allEqual(str1) ? "true" : "false") << std::endl;
    std::cout << "string {a,b,a}: " << (allEqual(str2) ? "true" : "false") << std::endl;

    std::vector<int> one = { 42 };
    std::vector<int> empty_vec;
    std::cout << "Один элемент {42}: " << (allEqual(one) ? "true" : "false") << std::endl;
    std::cout << "Пустой вектор: " << (allEqual(empty_vec) ? "true" : "false") << std::endl;
}

void RunTask4() {
    std::cout << std::endl
        << "=== Задание 4: EditableList<T> ===" << std::endl;

    std::cout << "--- int ---" << std::endl;
    EditableList<int> li;
    li.add(10);
    li.add(20);
    li.add(20);
    li.add(30);
    li.add(40);
    std::cout << "Размер: " << li.size() << ", элементы: ";
    li.print();
    std::cout << "find(20) = " << li.find(20) << std::endl;
    li.insert(2, 25);
    std::cout << "После insert(2, 25): ";
    li.print();
    li.erase(0);
    std::cout << "После erase(0): ";
    li.print();

    std::cout << "--- string ---" << std::endl;
    EditableList<std::string> ls;
    ls.add("one");
    ls.add("two");
    ls.add("two");
    ls.add("three");
    ls.add("four");
    std::cout << "Размер: " << ls.size() << ", элементы: ";
    ls.print();
    std::cout << "find(\"two\") = " << ls.find("two") << std::endl;
    ls.insert(ls.size(), "five");
    std::cout << "После insert(size(), \"five\"): ";
    ls.print();
    ls.erase(1);
    std::cout << "После erase(1): ";
    ls.print();

    std::cout << "--- Record ---" << std::endl;
    EditableList<Record> lr;
    lr.add(Record(1, "Ivan"));
    lr.add(Record(2, "Petr"));
    lr.add(Record(2, "Petr2"));
    lr.add(Record(3, "Anna"));
    lr.add(Record(4, "Olga"));
    std::cout << "Размер: " << lr.size() << ", элементы: ";
    lr.print();
    std::cout << "find(Record(2, \"Any\")) = " << lr.find(Record(2, "Any")) << std::endl;

    std::cout << "--- ошибки ---" << std::endl;
    try {
        li.erase(100);
    }
    catch (const std::out_of_range& e) {
        std::cout << "erase(100) -> " << e.what() << std::endl;
    }
    try {
        li.insert(100, 1);
    }
    catch (const std::out_of_range& e) {
        std::cout << "insert(100, 1) -> " << e.what() << std::endl;
    }

    EditableList<int> empty_list;
    std::cout << "Пустой список: размер = " << empty_list.size()
        << ", empty = " << (empty_list.empty() ? "true" : "false") << std::endl;
    std::cout << "find(5) в пустом = " << empty_list.find(5) << std::endl;
    try {
        empty_list.erase(0);
    }
    catch (const std::out_of_range& e) {
        std::cout << "erase(0) в пустом -> " << e.what() << std::endl;
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    while (true) {
        std::cout << std::endl
            << "--- Меню (ЛР 6, Вариант 15) ---" << std::endl
            << "1. Задание 1 (Отдельные тарифы)" << std::endl
            << "2. Задание 2 (Коллекция из 6 тарифов)" << std::endl
            << "3. Задание 3 (allEqual)" << std::endl
            << "4. Задание 4 (EditableList)" << std::endl
            << "5. Запустить всё" << std::endl
            << "0. Выход" << std::endl;

        int cmd = ReadInt("Выбор: ");
        if (cmd == 1) {
            RunTask1();
        }
        else if (cmd == 2) {
            RunTask2();
        }
        else if (cmd == 3) {
            RunTask3();
        }
        else if (cmd == 4) {
            RunTask4();
        }
        else if (cmd == 5) {
            RunTask1();
            RunTask2();
            RunTask3();
            RunTask4();
        }
        else if (cmd == 0) {
            break;
        }
        else {
            std::cout << "Нет такого пункта." << std::endl;
        }
    }
    return 0;
}