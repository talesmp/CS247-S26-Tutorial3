#include <iostream>
#include <vector>
using std::vector;

int findA(const vector<int> &v, int val) {
    int i = 0;
    while (v[i] != val) ++i;
    return i;
}

int findB(const vector<int> &v, int val) {
    for (int i = 0; i < static_cast<int>(v.size()); ++i)
        if (v[i] == val) return i;
    return -1;
}

int findC(const vector<int> &v, int val) {
    for (int i = static_cast<int>(v.size()) - 1; i >= 0; --i)
        if (v[i] == val) return i;
    return static_cast<int>(v.size());
}

int main() {
    vector<int> v{10, 20, 30, 20, 10};
    std::cout << "vector: 10 20 30 20 10  (size 5)\n\n";

    std::cout << "find 20 (PRESENT):\n";
    std::cout << "  A = " << findA(v, 20) << "   first match\n";
    std::cout << "  B = " << findB(v, 20) << "   smallest index\n";
    std::cout << "  C = " << findC(v, 20) << "   largest index\n";

    std::cout << "\nfind 99 (ABSENT):\n";
    std::cout << "  B = " << findB(v, 99) << "   sentinel -1\n";
    std::cout << "  C = " << findC(v, 99) << "   sentinel v.size()\n";
    std::cout << "  A = " << std::flush;
    std::cout << findA(v, 99) << "   <- UB: garbage index or a crash\n";
    return 0;
}
