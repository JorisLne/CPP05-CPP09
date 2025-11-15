/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 13:14:38 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/24 15:24:49 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/whatever.hpp"

void	testSubject(void)
{
	std::cout << BLINK << "[TEST] SUBJECT" << RESET << std::endl;
	
	int a = 2;
	int b = 3;
	
	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
	std::cout << std::endl;

	std::string c = "chaine1";
	std::string d = "chaine2";

	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;

	std::cout << std::endl;
}


void	testInt(void)
{
	std::cout << BLINK << "[TEST] INT" << RESET << std::endl;
	
	int	a = 4;
	int	b = 42;

	std::cout << BLUE << "Before swap: a = " << a << ", b = " << b << RESET << std::endl;
	::swap(a, b);
	std::cout <<  BLUE << "After swap: a = " << a << ", b = " << b << RESET << std::endl;
	std::cout << std::endl;

	std::cout << "min(a, b) " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) " << ::max(a, b) << std::endl;
	std::cout << std::endl;

	std::cout << RED << "equals: min(5, 5) = " <<::min(5, 5) << RESET << std::endl;
	std::cout << RED << "equals: max(5, 5) = " <<::max(5, 5) << RESET << std::endl;
	std::cout << std::endl;
}


void	testString(void)
{
	std::cout << BLINK << "[TEST] STRING" << RESET << std::endl;

	std::string	a = "apple";
	std::string	b = "banana";

	std::cout << BLUE << "Before swap: a = " << a << ", b = " << b << RESET << std::endl;
	::swap(a, b);
	std::cout <<  BLUE << "After swap: a = " << a << ", b = " << b << RESET << std::endl;
	std::cout << std::endl;

	std::cout << "min(a, b) " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) " << ::max(a, b) << std::endl;
	std::cout << std::endl;

	std::cout << RED << "equals: min(\"zoo\", \"zoo\") = " << ::min(std::string("zoo"), std::string("zoo")) << RESET << std::endl;
	std::cout << RED << "equals: max(\"zoo\", \"zoo\") = " << ::max(std::string("zoo"), std::string("zoo")) << RESET << std::endl;
	std::cout << std::endl;
}


void	testFloat(void)
{
	std::cout << BLINK << "[TEST] FLOAT" << RESET << std::endl;

	float a = 3.14f;
	float b = 5.12f;

	std::cout << BLUE << "Before swap: a = " << a << ", b = " << b << RESET << std::endl;
	::swap(a, b);
	std::cout <<  BLUE << "After swap: a = " << a << ", b = " << b << RESET << std::endl;
	std::cout << std::endl;

	std::cout << "min(a, b) " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) " << ::max(a, b) << std::endl;
	std::cout << std::endl;

	std::cout << RED << "equals: min(1.5f, 1.5f) = " << ::min(1.5f, 1.5f) << RESET << std::endl;
	std::cout << RED << "equals: max(1.5f, 1.5f) = " << ::max(1.5f, 1.5f) << RESET << std::endl;
	std::cout << std::endl;
}


void	testChar(void)
{
	std::cout << BLINK << "[TEST] CHAR" << RESET << std::endl;

	char a = 'A';
	char b = 'Z';

	std::cout << BLUE << "Before swap: a = " << a << ", b = " << b << RESET << std::endl;
	::swap(a, b);
	std::cout <<  BLUE << "After swap: a = " << a << ", b = " << b << RESET << std::endl;
	std::cout << std::endl;

	std::cout << "min(a, b) " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) " << ::max(a, b) << std::endl;
	std::cout << std::endl;

	std::cout << RED << "equals: min('C', 'C') = " << ::min('C', 'C') << RESET << std::endl;
	std::cout << RED << "equals: max('C', 'C') = " << ::max('C', 'C') << RESET << std::endl;
	std::cout << std::endl;
}

int	main(void)
{
	testSubject();
	testInt();
	testString();
	testFloat();
	testChar();
	
	return (0);
}