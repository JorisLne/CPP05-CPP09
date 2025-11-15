/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:41:02 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/06 17:20:38 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/BitcoinExchange.hpp"

// CANONICAL FORM
BitcoinExchange::BitcoinExchange() {}
BitcoinExchange::~BitcoinExchange() {}
BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) { *this = other; }
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	this->_dataBase = other._dataBase;
	return (*this);
}


// load DB
void	BitcoinExchange::loadDataBase(const std::string &filename)
{
	std::ifstream file(filename.c_str());
	if (!file)
	{
		std::cerr << RED << "Error: Could not open file." << RESET << std::endl;
		exit(1);
	}

	std::string	line;
	std::getline(file, line);

	while (std::getline(file, line))
	{
		if (line.empty())
			continue;
	
		std::stringstream	ss(line);
		std::string			date, rateStr;

		if (!std::getline(ss, date, ','))
			continue;
		if (!std::getline(ss, rateStr))
			continue;

		float				rate;
		std::stringstream	conv(rateStr);
		conv >> rate;

		if (conv.fail() || !isValidDate(date) || rate < 0)
			continue;

		_dataBase[date] = rate;
	}
}



// is valid date YYYY-MM-DD ?
bool BitcoinExchange::isNumericString(const std::string &str) const
{
	for (size_t i = 0; i < str.length(); ++i)
		if (!isdigit(str[i]))
			return (false);

	return (true);
}

bool BitcoinExchange::isLeapYear(int year) const
{
	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int BitcoinExchange::getDaysInMonth(int month, int year) const
{
	static const int daysPerMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

	if (month == 2 && isLeapYear(year))
		return 29;

	return daysPerMonth[month - 1];
}

bool BitcoinExchange::isValidDate(const std::string &date) const
{
	if (date.length() != 10 || date[4] != '-' || date[7] != '-')
		return false;

	std::string yearStr = date.substr(0, 4);
	std::string monthStr = date.substr(5, 2);
	std::string dayStr = date.substr(8, 2);

	if (!isNumericString(yearStr) || !isNumericString(monthStr) || !isNumericString(dayStr))
		return false;

	int year = std::atoi(yearStr.c_str());
	int month = std::atoi(monthStr.c_str());
	int day = std::atoi(dayStr.c_str());

	if (month < 1 || month > 12 || day < 1 || year < 2009 || year > 2025)
		return false;

	int maxDays = getDaysInMonth(month, year);
	return day <= maxDays;
}



// value ( > 0 && < 1000 ) = valid value
bool	BitcoinExchange::isValidValue(const std::string &value) const
{
	if (value.empty())
		return (false);

	char *end = NULL;
	double v = std::strtod(value.c_str(), &end);
	
	if (*end != '\0' || v < 0 || v > 1000)
		return (false);

	return (true);
}



// gets nearest exchange rate ≤ given date
float	BitcoinExchange::getExchangeRate(const std::string &date) const
{
	std::map<std::string, float>::const_iterator it = _dataBase.lower_bound(date);
	
	if (it != _dataBase.end() && it->first == date)
		return it->second;

	if (it == _dataBase.begin())
		return (-1);

	--it;
	return it->second;
}



// process line
void	BitcoinExchange::printError(const std::string &msg) const
{
	std::cerr << RED << "Error: " << msg << RESET << std::endl;
}

// split date - value
bool	BitcoinExchange::splitDateAndValue(const std::string &line, std::string &date, std::string &valueStr) const
{
	size_t	pipePos = line.find('|');
	if (pipePos == std::string::npos)
		return (false);

	date = line.substr(0, pipePos);
	valueStr = line.substr(pipePos + 1);

	return true;
}

void	BitcoinExchange::trim(std::string &str) const
{
	str.erase(0, str.find_first_not_of(" \t"));
	str.erase(str.find_last_not_of(" \t") + 1);
}

void	BitcoinExchange::handleInvalidValue(const std::string &valueStr, const std::string &line) const
{
	if (valueStr.empty() || (!isdigit(valueStr[0]) && valueStr[0] != '-'))
		printError("bad input => " + line);
	else
	{
		double v = std::atof(valueStr.c_str());
		
		if (v < 0)
			printError("not a positive number.");
		else if (v > 1000)
			printError("too large value.");
		else
			printError("bad input => " + line);
	}
}

void BitcoinExchange::processLine(const std::string &line) const
{
	if (line.empty())
		return;

	std::string date, BitcoinQuantity;
	if (!splitDateAndValue(line, date, BitcoinQuantity))
		return printError("bad input => " + line);

	trim(date);
	trim(BitcoinQuantity);

	if (!isValidDate(date))
		return printError("bad input => " + line);

	if (!isValidValue(BitcoinQuantity))
	{
		handleInvalidValue(BitcoinQuantity, line);
		return;
	}

	float rate = getExchangeRate(date);
	if (rate < 0)
		return printError("invalid rate for date: " + date);

	double value = std::atof(BitcoinQuantity.c_str());
	std::cout << GREEN << date << " => " << value << " = " << value * rate << RESET << std::endl;
}
