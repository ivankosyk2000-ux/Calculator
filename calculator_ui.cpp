#include "calculator_ui.h"
#include <string>

CalculatorUI::CalculatorUI(Calculator& calc, std::ostream& out, std::ostream& err)
    : calc_(calc), out_(out), err_(err) {
}

bool CalculatorUI::ReadNumber(std::istream& input, Number& result) const {
    if (!(input >> result)) {
        err_ << "Error: Numeric operand expected\n";
        return false;
    }
    return true;
}

bool CalculatorUI::Parse(std::istream& input) {
    Number value;
    if (!ReadNumber(input, value)) {
        return false;
    }
    calc_.Set(value); 

    std::string cmd;
    Number operand;

    while (input >> cmd) {
        switch (parsecommand(cmd)) {
        case Command::add:
            if (!ReadNumber(input, operand)) return false;
            calc_.Add(operand);
            break;
        case Command::sub:
            if (!ReadNumber(input, operand)) return false;
            calc_.Sub(operand);
            break;
        case Command::mul:
            if (!ReadNumber(input, operand)) return false;
            calc_.Mul(operand);
            break;
        case Command::pow:
            if (!ReadNumber(input, operand)) return false;
            calc_.Pow(operand);
            break;
        case Command::div:
            if (!ReadNumber(input, operand)) return false;
            calc_.Div(operand);
            break;
        case Command::print:
            out_ << calc_.GetNumberRepr() << '\n';
            break;
        case Command::set:
            if (!ReadNumber(input, operand)) return false;
            calc_.Set(operand);
            break;
        case Command::clear:
            calc_.Set(0);
            break;
        case Command::save:
            calc_.Save();
            break;
        case Command::load:
            if (!calc_.HasMem()) {
                err_ << "Error: Memory is empty\n";
                return false;
            }
            calc_.Load();
            break;
        case Command::neg:
            calc_.Set(-calc_.GetNumber());
            break;
        case Command::quit:
            return true;
        case Command::unknown:
        default:
            err_ << "Error: Unknown token " << cmd << '\n';
            return false;
        }
    }

    return true;
}