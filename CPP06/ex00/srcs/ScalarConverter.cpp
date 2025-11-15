/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 16:42:34 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/19 14:51:10 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"

// CANONICAL FORM
ScalarConverter::ScalarConverter(void) { return; }
ScalarConverter::~ScalarConverter(void) { return; }
ScalarConverter::ScalarConverter(const ScalarConverter &other) { (void)other; return; }
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) { (void)other; return (*this); }


// TYPE DETECTION
bool	ScalarConverter::isInt(const std::string &value)
{
	char	*end;
	std::strtol(value.c_str(), &end, 10); // c_str : current char sequence of value var, needed for strtol (const char*)

	return (*end == '\0');
}


bool	ScalarConverter::isChar(const std::string &value)
{
	return (value.length() == 1 && std::isprint(value[0]) && !std::isdigit(value[0]));
}


bool	ScalarConverter::isFloat(const std::string &value)
{
	if (value == "nanf" || value == "+inff" || value == "-inff")
		return (true);

	char	*end;
	std::strtof(value.c_str(), &end);
	
	return (*end == 'f' && *(end + 1) == '\0');
}


bool	ScalarConverter::isDouble(const std::string &value)
{
	if (value == "nan" || value == "+inf" || value == "-inf")
		return (true);

	char	*end;
	std::strtod(value.c_str(), &end);

	return (*end == '\0');
}


ScalarConverter::Type	ScalarConverter::detectType(const std::string &value)
{
	if (isInt(value)) { return (TYPE_INT); }
	if (isChar(value)) { return (TYPE_CHAR); }
	if (isFloat(value)) { return (TYPE_FLOAT); }
	if (isDouble(value)) { return (TYPE_DOUBLE); }

	return (TYPE_UNKNOWN);
}


// PRINT
void	ScalarConverter::printInt(double value)
{
	std::cout << "int: ";
	
	if (value < static_cast<double>(std::numeric_limits<int>::min())
		|| value > static_cast<double>(std::numeric_limits<int>::max())
		|| std::isnan(value))
		std::cout << "impossible" << std::endl;
	else
		std::cout << static_cast<int>(value) << std::endl;
}


void	ScalarConverter::printChar(double value)
{
	std::cout << "char: ";

	if (value < 0 || value > 127 || std::isnan(value))
		std::cout << "impossible" << std::endl;
	else if (!std::isprint(static_cast<char>(value)))
		std::cout << "non displayable" << std::endl;
	else
		std::cout << "'" << static_cast<char>(value) << "'" << std::endl;
}


void	ScalarConverter::printFloat(double value)
{
	std::cout << "float: ";

	float f = static_cast<float>(value);
	std::cout << std::fixed << std::setprecision(1) << f << "f" << std::endl;
}


void	ScalarConverter::printDouble(double value)
{
	std::cout << "double: ";

	std::cout << std::fixed << std::setprecision(1) << value << std::endl;
}


// CONVERT
void	ScalarConverter::convert(const std::string &value)
{
	double	numericValue;
	Type	type = detectType(value);

	switch (type)
	{
		case TYPE_INT:
			numericValue = static_cast<double>(std::atoi(value.c_str()));
			break;
			
		case TYPE_CHAR:
			numericValue = static_cast<double>(value[0]);
			break;

		case TYPE_FLOAT:
			numericValue = static_cast<double>(std::strtof(value.c_str(), NULL));
			break;

		case TYPE_DOUBLE:
			numericValue = std::strtod(value.c_str(), NULL);
			break;

		default:
			std::cerr << "Conversion error: Unknown literal type" << std::endl;
			return;
	}
	printChar(numericValue);
	printInt(numericValue);
	printFloat(numericValue);
	printDouble(numericValue);
}
