#include "calculator.h"
#include <cmath>

Command parsecommand(const std::string& cmd) {
    if (cmd == "+") return Command::add;
    if (cmd == "-") return Command::sub;
    if (cmd == "*") return Command::mul;
    if (cmd == "**") return Command::pow;
    if (cmd == "/") return Command::div;
    if (cmd == "=") return Command::print;
    if (cmd == ":") return Command::set;
    if (cmd == "c") return Command::clear;
    if (cmd == "s") return Command::save;
    if (cmd == "l") return Command::load;
    if (cmd == "n") return Command::neg;
    if (cmd == "q") return Command::quit;
    return Command::unknown; 
}
void Calculator::Set(Number n) {
    number = n;
}
Number Calculator::GetNumber() const {
    return number;
}
void Calculator::Add(Number n) {
    number += n;
}
void Calculator::Sub(Number n) {
    number -= n;
}
void Calculator::Div(Number n) {
    number /= n;
}
void Calculator::Mul(Number n) {
    number *= n;
}
void Calculator::Pow(Number n) {
    number = static_cast<Number>(std::pow(number, n));
}
void Calculator::Save() {
    memory = number;
    memoryFilled = true;
}
void Calculator::Load() {
    number = memory;
}
bool Calculator::HasMem() const {
    return memoryFilled;
}
std::string Calculator::GetNumberRepr() const {
    return std::to_string(number);
}