/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 16:42:34 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/18 15:35:16 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <cmath>
#include <limits>
#include <string>
#include <cctype>
#include <cstdlib>
#include <sstream>
#include <iomanip>
#include <iostream>


class	ScalarConverter
{
	private:
		ScalarConverter(void);
		~ScalarConverter(void);
		ScalarConverter(const ScalarConverter &other);
		ScalarConverter &operator=(const ScalarConverter &other);

		enum Type
		{
			TYPE_INT,
			TYPE_CHAR, 
			TYPE_FLOAT, 
			TYPE_DOUBLE,
			TYPE_UNKNOWN
		};

		static void	printInt(double value);
		static void	printChar(double value);
		static void	printFloat(double value);
		static void	printDouble(double value);
		
		static bool	isInt(const std::string &value);
		static bool	isChar(const std::string &value);
		static bool	isFloat(const std::string &value);
		static bool	isDouble(const std::string &value);

		static Type	detectType(const std::string &value);


	public:
		static void	convert(const std::string &value);
};

#endif