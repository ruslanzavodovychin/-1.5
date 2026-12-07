#include "Fraction.h"
#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>

Fraction::Fraction() : value(0, 0) {}

Fraction::Fraction(const Pair& p) {
    if (!Init(p)) {
        value = Pair(0, 0);
    }
}

Fraction::Fraction(int wholePart, int fracPart) {
    if (!Init(wholePart, fracPart)) {
        value = Pair(0, 0);
    }
}

Pair Fraction::getValue() const {
    return value;
}

int Fraction::getWholePart() const {
    return value.getFirst();
}

int Fraction::getFractionalPart() const {
    return value.getSecond();
}

bool Fraction::setValue(const Pair& p) {
    return setWholePart(p.getFirst()) && setFractionalPart(p.getSecond());
}

bool Fraction::setWholePart(int wholePart) {
    Pair temp = value;
    if (!temp.setFirst(wholePart)) {
        return false;
    }
    value = temp;
    return true;
}

bool Fraction::setFractionalPart(int fracPart) {
    // Дробова частина має лежати в межах [0, SCALE - 1]
    if (fracPart < 0 || fracPart >= SCALE) {
        return false;
    }
    Pair temp = value;
    if (!temp.setSecond(fracPart)) {
        return false;
    }
    value = temp;
    return true;
}

bool Fraction::Init(const Pair& p) {
    Pair prev = value;
    if (!setValue(p)) {
        value = prev;
        return false;
    }
    return true;
}

bool Fraction::Init(int wholePart, int fracPart) {
    Pair prev = value;
    if (!setWholePart(wholePart) || !setFractionalPart(fracPart)) {
        value = prev;
        return false;
    }
    return true;
}

void Fraction::Read() {
    int whole = 0;
    int frac = 0;

    while (true) {
        std::cout << "Введіть цілу частину дробу: ";
        if (std::cin >> whole && setWholePart(whole)) {
            break;
        }
        std::cout << "Помилка: некоректна ціла частина. Спробуйте ще раз.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    while (true) {
        std::cout << "Введіть дробову частину (0.." << (SCALE - 1) << "): ";
        if (std::cin >> frac && setFractionalPart(frac)) {
            break;
        }
        std::cout << "Помилка: дробова частина має бути в діапазоні 0.." << (SCALE - 1) << ".\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void Fraction::Display() const {
    std::cout << toString() << std::endl;
}

std::string Fraction::toString() const {
    std::ostringstream oss;
    oss << value.getFirst() << "." << std::setw(2) << std::setfill('0') << value.getSecond();
    return oss.str();
}

bool Fraction::isGreater(const Fraction& other) const {
    return value.isGreater(other.value);
}

bool Fraction::isLess(const Fraction& other) const {
    return value.isLess(other.value);
}

bool Fraction::isEqual(const Fraction& other) const {
    return value.isEqual(other.value);
}

bool Fraction::isNotEqual(const Fraction& other) const {
    return value.isNotEqual(other.value);
}

bool Fraction::isGreaterOrEqual(const Fraction& other) const {
    return value.isGreaterOrEqual(other.value);
}

bool Fraction::isLessOrEqual(const Fraction& other) const {
    return value.isLessOrEqual(other.value);
}

bool Fraction::operator>(const Fraction& other) const {
    return isGreater(other);
}

bool Fraction::operator<(const Fraction& other) const {
    return isLess(other);
}

bool Fraction::operator==(const Fraction& other) const {
    return isEqual(other);
}

bool Fraction::operator!=(const Fraction& other) const {
    return isNotEqual(other);
}

bool Fraction::operator>=(const Fraction& other) const {
    return isGreaterOrEqual(other);
}

bool Fraction::operator<=(const Pair& other) const {
    return value.isLessOrEqual(other);
}

bool Fraction::operator<=(const Fraction& other) const {
    return isLessOrEqual(other);
}