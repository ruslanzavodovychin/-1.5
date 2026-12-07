#ifndef FRACTION_H
#define FRACTION_H

#include "Pair.h"
#include <string>

class Fraction {
private:
    static const int SCALE = 100; // Дробова частина у сотих: [0, 99]
    Pair value; // first — ціла частина, second — дробова частина

public:
    Fraction();
    Fraction(const Pair& p);
    Fraction(int wholePart, int fracPart);

    // Методи доступу до поля-контейнера та складових
    Pair getValue() const;
    int getWholePart() const;
    int getFractionalPart() const;

    bool setValue(const Pair& p);
    bool setWholePart(int wholePart);
    bool setFractionalPart(int fracPart);

    // Обов'язкові методи
    bool Init(const Pair& p);
    bool Init(int wholePart, int fracPart);
    void Read();
    void Display() const;
    std::string toString() const;

    // Повний набір методів порівняння
    bool isGreater(const Fraction& other) const;
    bool isLess(const Fraction& other) const;
    bool isEqual(const Fraction& other) const;
    bool isNotEqual(const Fraction& other) const;
    bool isGreaterOrEqual(const Fraction& other) const;
    bool isLessOrEqual(const Fraction& other) const;

    // Повний набір операторів порівняння
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;
    bool operator<=(const Pair& other) const;
    bool operator<=(const Fraction& other) const;
};

#endif // FRACTION_H#pragma once
