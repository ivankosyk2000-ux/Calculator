#pragma once
#include <string>

using Number = double;

enum class Command {
    add,
    sub,
    mul,
    pow,
    div,
    print,
    set,
    clear,
    save,
    load,
    neg,
    quit, 
    unknown
};

Command parsecommand(const std::string& cmd);

class Calculator {
private:
    Number number = 0;
    Number memory = 0;
    bool memoryFilled = false;

public:
    Calculator() = default;

    void Set(Number n);
    Number GetNumber() const;

    void Add(Number n);
    void Sub(Number n);
    void Div(Number n);
    void Mul(Number n);
    void Pow(Number n);

    void Save();
    void Load();
    bool HasMem() const;

    std::string GetNumberRepr() const;
};