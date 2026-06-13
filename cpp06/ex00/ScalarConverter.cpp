#include "ScalarConverter.hpp"
#include <iostream>
#include <sstream>
#include <climits>
#include <cmath>
#include <iomanip>

ScalarConverter::ScalarConverter(){};
ScalarConverter::ScalarConverter(const ScalarConverter& other){(void)other;};
ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other){
    (void)other;
    return *this;
};
ScalarConverter::~ScalarConverter(){};
enum LiteralType { CHAR, INT, FLOAT, DOUBLE, UNKNOWN };

LiteralType detectType(const std::string& s) {
    // Special literals (float)
    if (s == "nanf" || s == "+inff" || s == "-inff" || s == "inff")
        return FLOAT;
    // Special literals (double)
    if (s == "nan" || s == "+inf" || s == "-inf" || s == "inf")
        return DOUBLE;
    if (s.length() == 1 && !isdigit(s[0]))
        return CHAR;
    if (s.length() == 3 && s[0] == '\'' && s[2] == '\'')
        return CHAR;

    // Float: check if the var ends with 'f' and has a dot
    if (!s.empty() && s[s.length() - 1] == 'f') {
        std::string sub = s.substr(0, s.length() - 1);
        bool hasDot = false;
        bool hasDigit = false;
        size_t i = 0;
        if (sub.length() > 0 && (sub[0] == '+' || sub[0] == '-')) i++;
        for (; i < sub.length(); i++) {
            if (sub[i] == '.' && !hasDot) hasDot = true;
            else if (isdigit(sub[i])) hasDigit = true;
            else return UNKNOWN;
        }
        if (hasDot && hasDigit) return FLOAT;
    }

    // Double: if contains just a dot
    {
        bool hasDot = false;
        bool hasDigit = false;
        size_t i = 0;
        if (!s.empty() && (s[0] == '+' || s[0] == '-')) i++;
        bool ok = true;
        for (; i < s.length(); i++) {
            if (s[i] == '.' && !hasDot) hasDot = true;
            else if (isdigit(s[i])) hasDigit = true;
            else { ok = false; break; }
        }
        if (ok && hasDot && hasDigit) return DOUBLE;
    }

    // Int: has only digits , and optional sign
    {
        size_t i = 0;
        if (!s.empty() && (s[0] == '+' || s[0] == '-')) i++;
        bool allDigits = (i < s.length());
        for (; i < s.length(); i++) {
            if (!isdigit(s[i])) { allDigits = false; break; }
        }
        if (allDigits && !s.empty()) return INT;
    }

    return UNKNOWN;
}

void ScalarConverter::convert(const std::string& literal) {
    LiteralType type = detectType(literal);

    double val = 0;
    bool valid = true;
    //------------------------------All to double-----------------------------
    if (type == CHAR) {
        if (literal.length() == 1)
            val = static_cast<double>(literal[0]);
    } 
    else if (type == INT) {
        std::istringstream iss(literal);
        long long tmp;
        iss >> tmp;
        if (iss.fail())
            valid = false;
        else
            val = static_cast<double>(tmp);
    }
    else if (type == FLOAT) {

        if (literal == "nanf")
            val = NAN;
        else if (literal == "+inff" || literal == "inff")
            val = INFINITY;
        else if (literal == "-inff")
            val = -INFINITY;
        else {
            std::istringstream iss(literal);
            float f;
            iss >> f;
            val = static_cast<double>(f);
        }
    } else if (type == DOUBLE) {
        if (literal == "nan")
            val = NAN;
        else if (literal == "+inf" || literal == "inf")
            val = INFINITY;
        else if (literal == "-inf")
            val = -INFINITY;
        else {
            std::istringstream iss(literal);
            iss >> val;
        }
    } else {
        valid = false;
    }
    //---------------------------Pint Theme--------------------------------------------
    // --- char ---
    if (!valid || std::isnan(val) || std::isinf(val))
        std::cout << "char: impossible" << std::endl;
    else if (val < 0 || val > 127)
        std::cout << "char: impossible" << std::endl;
    else if (!isprint(static_cast<int>(val)))
        std::cout << "char: Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(val) << "'" << std::endl;
 
    // --- int ---
    if (!valid || std::isnan(val) || std::isinf(val) || val > INT_MAX || val < INT_MIN)
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(val) << std::endl;

    // --- float ---
    if (!valid) {
        std::cout << "float: impossible" << std::endl;
    } else {
        float f = static_cast<float>(val);
        if (std::isnan(f))
            std::cout << "float: nanf" << std::endl;
        else if (std::isinf(f))
            std::cout << "float: " << (f > 0 ? "+inff" : "-inff") << std::endl;
        else
        {
            std::cout << std::fixed << std::setprecision(1) << "float: " << f << "f" << std::endl;
        }
    }

    // --- double ---
    if (!valid) {
        std::cout << "double: impossible" << std::endl;
    } else {
        if (std::isnan(val))
            std::cout << "double: nan" << std::endl;
        else if (std::isinf(val))
            std::cout << "double: " << (val > 0 ? "+inf" : "-inf") << std::endl;
        else
            std::cout << std::fixed << std::setprecision(1) << "double: " << val << std::endl;
    }
}
