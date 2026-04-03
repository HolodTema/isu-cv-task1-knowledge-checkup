#include <iostream>
#include "Byte.hpp"

void testNot() {
    std::cout << "Test not operator:\n";
    Byte b(0b1101);
    std::cout << "Before not: " << b << "\n";
    std::cout << "after: " << (!b) << "\n";
    std::cout << "----------------\n\n";
}

void testAnd() {
    std::cout << "Test and operator:\n";
    Byte b1(0b1101);
    Byte b2(0b1011);
    std::cout << "byte1 = " << b1 << "\n";
    std::cout << "byte2 = " << b2 << "\n";
    std::cout << "And: " << (b1 && b2) << "\n";
    std::cout << "----------------\n\n";
}

void testOr() {
    std::cout << "Test or operator:\n";
    Byte b1(0b1101);
    Byte b2(0b1011);
    std::cout << "byte1 = " << b1 << "\n";
    std::cout << "byte2 = " << b2 << "\n";
    std::cout << "Or: " << (b1 || b2) << "\n";
    std::cout << "----------------\n\n";
}

void testAddition() {
    std::cout << "Test addition:\n";
    Byte b1(100);
    Byte b2(30);
    std::cout << "byte1 = " << static_cast<int>(b1.getValue()) << "\n";
    std::cout << "byte2 = " << static_cast<int>(b2.getValue()) << "\n";
    std::cout << "byte1 + byte2 = " << static_cast<int>((b1 + b2).getValue()) << "\n";
    std::cout << "----------------\n\n";
}

void testSubstraction() {
    std::cout << "Test substraction:\n";
    Byte b1(100);
    Byte b2(30);
    std::cout << "byte1 = " << static_cast<int>(b1.getValue()) << "\n";
    std::cout << "byte2 = " << static_cast<int>(b2.getValue()) << "\n";
    std::cout << "byte1 - byte2 = " << static_cast<int>((b1 - b2).getValue()) << "\n";
    std::cout << "----------------\n\n";
}

void testOverflowException() {
    std::cout << "Test overflow exception:\n";
    Byte b1(100);
    Byte b2(230);
    try {
        std::cout << "byte1 = " << static_cast<int>(b1.getValue()) << "\n";
        std::cout << "byte2 = " << static_cast<int>(b2.getValue()) << "\n";
        std::cout << "byte1 + byte2 = " << static_cast<int>((b1 - b2).getValue()) << "\n";
    }
    catch (std::exception& e) {
        std::cout << e.what() << "\n";
    }
    std::cout << "----------------\n\n";
}




int main() {
    testNot();
    testAnd();
    testOr();
    testAddition();
    testSubstraction();
    testOverflowException();
    return 0;
}


