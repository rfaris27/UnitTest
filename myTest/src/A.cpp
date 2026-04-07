#include "A.hpp"

int A::f1(int x) { return x + 1; }
int A::f2(int x) { return x + 2; }
int A::f3(int x) { return x + 3; }
int A::f4(int x) { return x + 4; }

double A::f5(int x, int y) {
    return static_cast<double>(x) / y;
}

int A::f6(int x) {
    if (x < 0) {
        throw std::runtime_error("x can't be negative");
    }
    return x + 5;
}

std::string A::f7(const std::string& s) {
    return s + " more stuff";
}

int A::f8(int x) {
    return x + 8;
}

int B::g1(int x, IDataAccess& a) {
    return a.f8(x);
}