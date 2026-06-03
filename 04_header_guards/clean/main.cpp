#include "widget.h"
#include "panel.h"
#include <iostream>

int main() {
    Panel p;
    std::cout << p.inner().label() << "\n";
    return 0;
}
