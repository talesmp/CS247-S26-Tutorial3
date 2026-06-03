#include <iostream>

int main() {
    B *b_obj = new B("Ada");
    std::cout << b_obj->greet() << "\n";
    delete b_obj;
    return 0;
}