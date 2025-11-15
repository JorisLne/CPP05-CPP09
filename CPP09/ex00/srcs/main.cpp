/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 14:41:04 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/06 16:23:23 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/BitcoinExchange.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << RED << "Usage: ./btc <input_file>" << RESET << std::endl;
		return 1;
	}

	BitcoinExchange	btc;
	btc.loadDataBase("data.csv");

	const std::string	inputFilename = av[1];
	std::ifstream		inputFile(inputFilename.c_str());
	{
		if (!inputFile)
		{
			std::cerr << RED << "Error: could not open input file." << RESET << std::endl;
			return 1;
		}
	}

	std::string	line;
	std::getline(inputFile, line);
	while (std::getline(inputFile, line))
	{
		if (line.empty())
			continue;

		if (line[0] == '#')
		{
			std::cout << std::endl;
			continue ;
		}

		btc.processLine(line);
	}
		
	return 0;
}


/*
input file

date | value
2011-01-03 | 3
2011-01-03 | 2
2011-01-03 | 1
2011-01-03 | 1.2
2011-01-09 | 1
2012-01-11 | -1
2001-42-42
2012-01-11 | 1
2012-01-11 | 2147483648

# Lignes valides
2011-01-03 | 3
2020-02-29 | 1
2011-01-09 | 999.99
2011-01-09 | 0

# Format de date invalide
2011/01/03 | 2
abcd-ef-gh | 2
2022-02-30 | 2
2020-04-31 | 2

# Format de ligne invalide
2011-01-03 3
2011-01-03|           

# Valeurs invalides
2011-01-03 | abc
2011-01-03 | -42
2011-01-03 | 1001

# Mauvaise date pour base
2008-12-30 | 3

# Test trim
   2011-01-03     |      2
2011-01-03|3


*/