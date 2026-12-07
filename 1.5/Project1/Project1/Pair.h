#ifndef PAIR_H
#define PAIR_H

#include <string>

class Pair {
private:
    int first;
    int second;

public:
    // Конструктори (делегують ініціалізацію через валідацію)
    Pair();
    Pair(int f, int s);

    // Константні методи зчитування (геттери)
    int getFirst() const;
    int getSecond() const;

    // Методи запису з контролем коректності (сеттери)
    bool setFirst(int f);
    bool setSecond(int s);

    // Обов'язкові методи згідно з умовою
    bool Init(int f, int s);
    void Read();
    void Display() const;
    std::string toString() const;

    // Методи порівняння пар за умовою варіанта:
    // p1 > p2, якщо (p1.first > p2.first) або (p1.first == p2.first і p1.second > p2.second)
    bool isGreater(const Pair& other) const;
    bool isLess(const Pair& other) const;
    bool isEqual(const Pair& other) const;
    bool isNotEqual(const Pair& other) const;
    bool isGreaterOrEqual(const Pair& other) const;
    bool isLessOrEqual(const Pair& other) const;

    // Перевантаження операторів порівняння
    bool operator>(const Pair& other) const;
    bool operator<(const Pair& other) const;
    bool operator==(const Pair& other) const;
    bool operator!=(const Pair& other) const;
    bool operator>=(const Pair& other) const;
    bool operator<=(const Pair& other) const;
};

#endif // PAIR_H#pragma once
