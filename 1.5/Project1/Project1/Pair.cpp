#include "Pair.h"
#include <iostream>
#include <limits>
#include <sstream>

Pair::Pair() : first(0), second(0) {}

Pair::Pair(int f, int s) {
    if (!Init(f, s)) {
        first = 0;
        second = 0;
    }
}

int Pair::getFirst() const {
    return first;
}

int Pair::getSecond() const {
    return second;
}

bool Pair::setFirst(int f) {
    // Контроль коректності аргументу: захист від виходу за межі безпечного діапазону
    const int MAX_ABS = 1000000000;
    if (f < -MAX_ABS || f > MAX_ABS) {
        return false;
    }
    first = f;
    return true;
}

bool Pair::setSecond(int s) {
    const int MAX_ABS = 1000000000;
    if (s < -MAX_ABS || s > MAX_ABS) {
        return false;
    }
    second = s;
    return true;
}

bool Pair::Init(int f, int s) {
    int prevFirst = first;
    int prevSecond = second;

    if (!setFirst(f) || !setSecond(s)) {
        // Відкочуємо зміни, щоб стан об'єкта залишався коректним
        first = prevFirst;
        second = prevSecond;
        return false;
    }
    return true;
}

void Pair::Read() {
    int f = 0;
    int s = 0;

    while (true) {
        std::cout << "Введіть перше число пари (first): ";
        if (std::cin >> f && setFirst(f)) {
            break;
        }
        std::cout << "Помилка: некоректне значення first. Спробуйте ще раз.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    while (true) {
        std::cout << "Введіть друге число пари (second): ";
        if (std::cin >> s && setSecond(s)) {
            break;
        }
        std::cout << "Помилка: некоректне значення second. Спробуйте ще раз.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void Pair::Display() const {
    std::cout << toString() << std::endl;
}

std::string Pair::toString() const {
    std::ostringstream oss;
    oss << "(" << first << ", " << second << ")";
    return oss.str();
}

bool Pair::isGreater(const Pair& other) const {
    return (first > other.first) || (first == other.first && second > other.second);
}

bool Pair::isLess(const Pair& other) const {
    return (first < other.first) || (first == other.first && second < other.second);
}

bool Pair::isEqual(const Pair& other) const {
    return (first == other.first) && (second == other.second);
}

bool Pair::isNotEqual(const Pair& other) const {
    return !isEqual(other);
}

bool Pair::isGreaterOrEqual(const Pair& other) const {
    return isGreater(other) || isEqual(other);
}

bool Pair::isLessOrEqual(const Pair& other) const {
    return isLess(other) || isEqual(other);
}

bool Pair::operator>(const Pair& other) const {
    return isGreater(other);
}

bool Pair::operator<(const Pair& other) const {
    return isLess(other);
}

bool Pair::operator==(const Pair& other) const {
    return isEqual(other);
}

bool Pair::operator!=(const Pair& other) const {
    return isNotEqual(other);
}

bool Pair::operator>=(const Pair& other) const {
    return isGreaterOrEqual(other);
}

bool Pair::operator<=(const Pair& other) const {
    return isLessOrEqual(other);
}