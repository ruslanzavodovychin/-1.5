#include "Fraction.h"
#include "Pair.h"
#include <iostream>

int main() {
    std::cout << "=== 1. РІЗНІ СПОСОБИ СТВОРЕННЯ ОБ'ЄКТІВ PAIR ===\n";
    Pair p1;                    // За замовчуванням: (0, 0)
    Pair p2(5, 25);             // Параметризований конструктор: (5, 25)
    Pair p3;
    p3.Init(5, 40);             // Ініціалізація через Init()
    Pair* dynPair = new Pair(3, 99); // Динамічний об'єкт у кучі

    std::cout << "p1: " << p1.toString() << "\n";
    std::cout << "p2: ";
    p2.Display();
    std::cout << "p3: " << p3.toString() << "\n";
    std::cout << "dynPair: " << dynPair->toString() << "\n";

    std::cout << "\nПеревірка валідації Pair (некоректна дробова/друга координата):\n";
    std::cout << "setSecond(2000000000) -> " << (p1.setSecond(2000000000) ? "OK" : "Відхилено") << "\n";
    std::cout << "Init(10, 2000000000) -> " << (p1.Init(10, 2000000000) ? "OK" : "Відхилено") << "\n";

    std::cout << "\nПорівняння пар p2 та p3:\n";
    std::cout << "p3.isGreater(p2): " << std::boolalpha << p3.isGreater(p2) << "\n";
    std::cout << "p2.isLess(p3): " << p2.isLess(p3) << "\n";
    std::cout << "p2.isEqual(p3): " << p2.isEqual(p3) << "\n";
    std::cout << "p2.isNotEqual(p3): " << p2.isNotEqual(p3) << "\n";
    std::cout << "p3.isGreaterOrEqual(p2): " << p3.isGreaterOrEqual(p2) << "\n";
    std::cout << "p2.isLessOrEqual(p3): " << p2.isLessOrEqual(p3) << "\n";

    std::cout << "\n=== 2. РІЗНІ СПОСОБИ СТВОРЕННЯ ОБ'ЄКТІВ FRACTION ===\n";
    Fraction f1;                        // За замовчуванням: 0.00
    Fraction f2(12, 5);                 // Ціла 12, дробова 05 -> 12.05
    Fraction f3(p3);                    // Створення з готового об'єкта Pair (5.40)
    Fraction* dynFrac = new Fraction(7, 50);

    std::cout << "f1: " << f1.toString() << "\n";
    std::cout << "f2: ";
    f2.Display();
    std::cout << "f3: " << f3.toString() << "\n";
    std::cout << "dynFrac: " << dynFrac->toString() << "\n";

    std::cout << "\nПеревірка валідації Fraction (дробова частина поза межами 0..99):\n";
    std::cout << "setFractionalPart(150) -> " << (f1.setFractionalPart(-5) ? "OK" : "Відхилено") << "\n";
    std::cout << "setFractionalPart(125) -> " << (f1.setFractionalPart(125) ? "OK" : "Відхилено") << "\n";
    std::cout << "f1 після невдалих змін: " << f1.toString() << "\n";

    std::cout << "\nУсі методи порівняння Fraction (f2 = 12.05, f3 = 5.40):\n";
    std::cout << "f2 > f3 (isGreater): " << f2.isGreater(f3) << " / " << (f2 > f3) << "\n";
    std::cout << "f2 < f3 (isLess): " << f2.isLess(f3) << " / " << (f2 < f3) << "\n";
    std::cout << "f2 == f3 (isEqual): " << f2.isEqual(f3) << " / " << (f2 == f3) << "\n";
    std::cout << "f2 != f3 (isNotEqual): " << f2.isNotEqual(f3) << " / " << (f2 != f3) << "\n";
    std::cout << "f2 >= f3 (isGreaterOrEqual): " << f2.isGreaterOrEqual(f3) << " / " << (f2 >= f3) << "\n";
    std::cout << "f2 <= f3 (isLessOrEqual): " << f2.isLessOrEqual(f3) << " / " << (f2 <= f3) << "\n";

    std::cout << "\n=== 3. МАСИВИ ОБ'ЄКТІВ (СТАТИЧНИЙ ТА ДИНАМІЧНИЙ) ===\n";
    Pair pairArr[3] = { Pair(1, 10), Pair(2, 5), Pair(2, 15) };
    std::cout << "Статичний масив Pair:\n";
    for (int i = 0; i < 3; ++i) {
        std::cout << "  pairArr[" << i << "] = " << pairArr[i].toString() << "\n";
    }

    const int n = 3;
    Fraction* fracArr = new Fraction[n];
    fracArr[0].Init(4, 20);
    fracArr[1].Init(4, 20);
    fracArr[2].Init(9, 75);

    std::cout << "Динамічний масив Fraction:\n";
    for (int i = 0; i < n; ++i) {
        std::cout << "  fracArr[" << i << "] = " << fracArr[i].toString() << "\n";
    }
    std::cout << "fracArr[0] == fracArr[1]: " << fracArr[0].isEqual(fracArr[1]) << "\n";
    std::cout << "fracArr[2] > fracArr[0]: " << fracArr[2].isGreater(fracArr[0]) << "\n";

    std::cout << "\n=== 4. ВВЕДЕННЯ З КЛАВІАТУРИ (READ) ===\n";
    char choice = 'n';
    std::cout << "Бажаєте протестувати інтерактивне введення Read()? (y/n): ";
    if (std::cin >> choice && (choice == 'y' || choice == 'Y')) {
        Pair userPair;
        userPair.Read();
        std::cout << "Введена пара: ";
        userPair.Display();

        Fraction userFrac;
        userFrac.Read();
        std::cout << "Введений дріб: ";
        userFrac.Display();
    }

    delete dynPair;
    delete[] fracArr;
    delete dynFrac;

    return 0;
}