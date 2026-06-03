#include "account.h"
#include "cheapaccount.h"
#include <iostream>

int main() {
    Account a("A-001");
    a.bill();
    a.print();

    CheapAccount c("C-002");
    c.addMinutes(250);
    c.bill();
    c.print();

    c.addMinutes(250);
    c.bill();
    c.print();

    Account *p = &c;
    std::cout << "(via Account*) ";
    p->print();
    return 0;
}
