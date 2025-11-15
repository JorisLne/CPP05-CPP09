/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 18:28:33 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/29 14:51:02 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Span.hpp"

void	testSubject(void)
{
	std::cout << BLINK << "[TEST] Subject" << RESET << std::endl;

	Span sp = Span(5);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	std::cout << GREEN << sp.shortestSpan() << RESET << std::endl;
	std::cout << GREEN << sp.longestSpan() << RESET << std::endl << std::endl;
}


void	testBasic(void)
{
	std::cout << BLINK << "[TEST] Basic addition" << RESET << std::endl;

	Span sp(5);
	
	try
	{
		sp.addNumber(42);
		sp.addNumber(42);
		sp.addNumber(-42);
		std::cout << GREEN << "Added 3 numbers successfully." << RESET << std::endl;
	}
	catch (const std::exception &e) { std::cout << "Exception: " << e.what() << std::endl; }

	std::cout << std::endl;
	
}


void	testOverflow(void)
{
	std::cout << BLINK << "[TEST] Overflow" << RESET << std::endl;

	Span sp(2);
	
	try
	{
		sp.addNumber(1);
		sp.addNumber(2);
		sp.addNumber(3);
	}
	catch (const std::exception& e) { std::cout << RED << "Exception (overflow): " << e.what() << RESET << std::endl << std::endl; }
}


void	testShortestSpanSingleValue(void)
{
	std::cout << BLINK << "[TEST] Single value (shortest span)" << RESET << std::endl;

	Span sp(5);
	sp.addNumber(42);

	try{ std::cout << sp.shortestSpan() << std::endl; }
	catch (const std::exception &e) { std::cout << RED << "Exception (shortest span): " << e.what() << RESET << std::endl << std::endl; }
}


void	testLongestSpanSingleValue(void)
{
	std::cout << BLINK << "[TEST] Single value (longest span)" << RESET << std::endl;

	Span sp(5);
	sp.addNumber(42);

	try { std::cout << sp.longestSpan() << std::endl; }
	catch (const std::exception &e) { std::cout << RED << "Exception (longest span): " << e.what() << RESET << std::endl << std::endl; }
}


void	testShortestAndLongestSpan(void)
{
	std::cout << BLINK << "[TEST] Shortest & longest span" << RESET << std::endl;

	Span sp(5);
	sp.addNumber(6);
	sp.addNumber(-3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);

	std::cout << GREEN << "Shortest span: " << sp.shortestSpan() << RESET << std::endl;
	std::cout << GREEN << "Longest span: " << sp.longestSpan() << RESET << std::endl << std::endl;
}


void	testFillRange(void)
{
	std::cout << BLINK << "[TEST] Fill range" << RESET << std::endl;
	Span sp(5);
	
	std::vector<int> v;
	for (int i = 1; i <= 3; i++)
		v.push_back(i);

	try
	{
		sp.fillRange(v.begin(), v.end());
		std::cout << GREEN << "fillRange successful" << RESET << std::endl;
	}
	catch (const std::exception& e)
	{ std::cout << RED << "Exception (fillRange): " << e.what() << RESET << std::endl; }

	try
	{
		std::cout << GREEN << "Shortest span: " << sp.shortestSpan() << RESET << std::endl;
		std::cout << GREEN << "Longest span: " << sp.longestSpan() << RESET << std::endl << std::endl;
	}
	catch (const std::exception& e)
	{ std::cout << RED << "Exception: " << e.what() << RESET << std::endl; }
}


void	testFillRangeOverflow(void)
{
	std::cout << BLINK << "[TEST] Fill range overflow" << RESET << std::endl;
	Span sp(4);
	
	std::vector<int> v;
	for (int i = 1; i <= 5; i++)
		v.push_back(i);
	
	try { sp.fillRange(v.begin(), v.end()); }
	catch (const std::exception &e) { std::cout << RED << "Exception (fillRange overflow): " << e.what() << RESET << std::endl << std::endl; }
	
}


void	testLargeSpan(void)
{
	std::cout << BLINK << "[TEST] Large span" << RESET << std::endl;
	Span sp(20000);

	try
	{
		for (int i = 0; i < 20000; i++)
			sp.addNumber(i);

		std::cout << GREEN << "Shortest span: " << sp.shortestSpan() << RESET << std::endl;
		std::cout << GREEN << "Longest span: " << sp.longestSpan() << RESET << std::endl;

	}
	catch (const std::exception &e) { std::cout << RED << "Exception (large span): " << e.what() << RESET << std::endl << std::endl; }
}



int	main(void)
{
	testSubject();
	testBasic();
	testOverflow();
	testShortestSpanSingleValue();
	testLongestSpanSingleValue();
	testShortestAndLongestSpan();
	testFillRange();
	testFillRangeOverflow();
	testLargeSpan();

	return (0);
}