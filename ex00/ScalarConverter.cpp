/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edi-maio <edi-maio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 14:28:34 by edi-maio          #+#    #+#             */
/*   Updated: 2026/06/14 17:34:08 by edi-maio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <limits>
#include <iomanip>

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& other) {
    (void)other;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other) {
    (void)other;
    return *this;
}

ScalarConverter::~ScalarConverter() {}

static void  printChar(std::string str)
{
    char value = str[0];

    std::cout << "char: '" << value << "'" << std::endl;
    std::cout << "int: " << static_cast<int>(value) << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(value) << 'f' << std::endl;
	std::cout << "double :" << std::fixed << std::setprecision(1) << static_cast<double>(value) << std::endl;
}

static void  printInt(std::string str)
{
    int value = std::atoi(str.c_str());

    if ((value >= 0 && value <= 31) || value >= 127 || value < 0)
        std::cout << "char: " << "Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
    std::cout << "int: " << value << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(value) << 'f' << std::endl;
	std::cout << "double :" << std::fixed << std::setprecision(1) << static_cast<double>(value) << std::endl;
}

static void  printFloat(std::string str, int precision)
{
    float   value = std::strtof(str.c_str(), NULL);
    int     intValue = static_cast<int>(value);

    if (value - intValue != 0)
        std::cout << "char: " << "impossible" << std::endl;
    else if ((value >= 0 && value <= 31) || value >= 127 || value < 0)
        std::cout << "char: " << "Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
    std::cout << "int: " << static_cast<int>(value) << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(precision) << value << 'f' << std::endl;
    std::cout << "double :" << std::fixed << std::setprecision(precision) << static_cast<double>(value) << std::endl;
}

static void  printDouble(std::string str, int precision)
{
    double  value = std::strtod(str.c_str(), NULL);
    int     intValue = static_cast<int>(value);

    if (value - intValue != 0)
        std::cout << "char: " << "impossible" << std::endl;
    else if ((value >= 0 && value <= 31) || value >= 127 || value < 0)
        std::cout << "char: " << "Non displayable" << std::endl;
    else
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
    std::cout << "int: " << static_cast<int>(value) << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(precision) << static_cast<float>(value) << 'f' << std::endl;
    std::cout << "double :" << std::fixed << std::setprecision(precision) << value << std::endl;
}

void    ScalarConverter::convert(std::string str)
{
    if (str == "nan")
    {
        std :: cout << "char: impossible" << std::endl;
        std :: cout << "int: impossible" << std::endl;
        std :: cout << "float: nanf" << std::endl;
        std :: cout << "double: nan" << std::endl;
    }
    else if (str == "+inf" || str == "+inff") {
        std::cout << "char : impossible\n";
        std::cout << "int : impossible\n";
        std::cout << "float : +inff\n";
        std::cout << "double : +inf\n";
        return;
    }
	else if (str == "-inf" || str == "-inff") {
        std::cout << "char : impossible\n";
        std::cout << "int : impossible\n";
        std::cout << "float : -inff\n";
        std::cout << "double : -inf\n";
        return;
    }
    else if (isChar(str))
        printChar(str);
    else if (isInt(str))
        printInt(str);
    else if (isFloat(str))
        printFloat(str, isFloat(str));
    else if (isDouble(str))
        printDouble(str, isDouble(str));
    else
        std::cout << "arrete d'envoyer des saloperies" << std::endl;
}