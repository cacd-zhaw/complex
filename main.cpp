// main.cpp
#include <iostream>
#include "my_complex.h"


int main() {
    my_complex a, b, c;
 

    while(1) {

        std::cout << "Zahl a (re im): ";
        std::cin >> a;
        std::cout << "Zahl b (re im): ";
        std::cin >> b;
        std::cout << "\n";

        c = a + b;
        std::cout << "a = "         << a << "\n";
        std::cout << "b = "         << b << "\n";
        std::cout << "c = a + b = " << c << "\n";

        c = a - b;
        std::cout << "a - b = " << c << "\n";

        c = a * b;
        std::cout << "a * b = " << c << "\n";

        c = a / b;
        std::cout << "a / b = " << c << "\n\n";
    }

    return 0;
}
