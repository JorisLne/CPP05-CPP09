/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:41:00 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/06 17:05:59 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

#include <map>
#include <string>
#include <fstream>
#include <sstream>
#include <climits>
#include <cstdlib>
#include <iostream>
#include <stdexcept>

class	BitcoinExchange
{
	private:
		// map container stores key/value pairs (date/exchange rate)
		std::map<std::string, float>	_dataBase;

	public:
	// CANONICAL FORM
		BitcoinExchange();
		~BitcoinExchange();
		BitcoinExchange(const BitcoinExchange &other);
		BitcoinExchange &operator=(const BitcoinExchange &other);

	// METHODS
		// is valid date / value ?
		bool	isLeapYear(int year) const;
		int		getDaysInMonth(int month, int year) const;
		bool	isNumericString(const std::string &str) const;
		bool	isValidDate(const std::string &date) const; // YYYY-MM-DD
		bool	isValidValue(const std::string &value) const; // positive float or int, ≤ 1000

		// load csv into _dataBase
		void	loadDataBase(const std::string &filename);

		// get exchange rate (return rate from nearest previous date if not found)
		float	getExchangeRate(const std::string &date) const;

		// process input file line (date | value
		void	trim(std::string &str) const;
		void	printError(const std::string &msg) const;
		void	processLine(const std::string &line) const;
		void	handleInvalidValue(const std::string &valueStr, const std::string &line) const;
		bool	splitDateAndValue(const std::string &line, std::string &date, std::string &valueStr) const;
};

#endif