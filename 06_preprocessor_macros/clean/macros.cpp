#include <iostream>

#define SQUARE(x) x * x
#define HALF(x)   x / 2

int main() {
    std::cout << "SQUARE(2 + 3) = " << SQUARE(2 + 3) << "   (expected 25)\n";
    std::cout << "HALF(4 + 2)   = " << HALF(4 + 2)   << "   (expected 3)\n";

#ifdef DEBUG
    std::cout << "[debug] DEBUG is defined, so this line was KEPT\n";
#endif
    return 0;
}

