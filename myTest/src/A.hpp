#pragma once
#include <string>
#include <stdexcept>

class IDataAccess {
public:
    virtual ~IDataAccess() = default;
    virtual int f8(int x) = 0;
};

class A : public IDataAccess {
public:
    static int f1(int x);
    static int f2(int x);

protected:
    static int f3(int x);

private:
    static int f4(int x);

public:
    static double f5(int x, int y);
    static int f6(int x);
    static std::string f7(const std::string& s);
    int f8(int x) override;
};

class B {
public:
    static int g1(int x, IDataAccess& data);
};
