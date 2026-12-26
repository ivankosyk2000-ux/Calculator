#pragma once
#include <istream>
#include <ostream>
#include "calculator.h"

class CalculatorUI {
public:
    CalculatorUI(Calculator& calc, std::ostream& out, std::ostream& err);

    bool Parse(std::istream& input);

private:
    bool ReadNumber(std::istream& input, Number& result) const;

    Calculator& calc_;
    std::ostream& out_;
    std::ostream& err_; 
};