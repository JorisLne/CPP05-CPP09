/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 11:06:06 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/30 10:35:50 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/easyfind.hpp"

void	testFound(void)
{
	std::cout << BLINK << "[TEST] Found value" << RESET << std::endl;

	std::vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);

	try
	{
		std::vector<int>::iterator it = easyfind(v, 20);
		std::cout << GREEN << "[Found] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Found] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testNotFound(void)
{
	std::cout << BLINK << "[TEST] Not found value" << RESET << std::endl;

	std::vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);

	try
	{
		std::vector<int>::iterator it = easyfind(v, 25);
		std::cout << GREEN << "[Not found] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Not found] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testEmptyContainer(void)
{
	std::cout << BLINK << "[TEST] Empty container" << RESET << std::endl;

	std::vector<int>v;
	
	try
	{
		std::vector<int>::iterator it = easyfind(v, 5);
		std::cout << GREEN << "[Empty] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Empty] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testDuplicate(void)
{
	std::cout << BLINK << "[TEST] Duplicate values" << RESET << std::endl;

	std::vector<int> v;
	v.push_back(42);
	v.push_back(20);
	v.push_back(42);
	v.push_back(30);

	try
	{
		std::vector<int>::iterator it = easyfind(v, 42);
		std::cout << GREEN << "Duplicate value found: " << *it << RESET << std::endl;
		std::cout << GREEN << "Index: " << std::distance(v.begin(), it) << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Duplicate] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testSingleValue(void)
{
	std::cout << BLINK << "[TEST] Single value" << RESET << std::endl;
	
	std::vector<int> v;
	v.push_back(42);

	try
	{
		std::vector<int>::iterator it = easyfind(v, 42);
		std::cout << GREEN << "[Single value] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Single value] Exception: " << e.what() << RESET << std::endl; }

	try
	{
		std::vector<int>::iterator it = easyfind(v, 99);
		std::cout << GREEN << "[Single value] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Single value] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testNegativeValue(void)
{
	std::cout << BLINK << "[TEST] Negative value" << RESET << std::endl;

	std::vector<int> v;
	v.push_back(0);
	v.push_back(-42);
	v.push_back(42);

	try
	{
		std::vector<int>::iterator it = easyfind(v, -42);
		std::cout << GREEN << "[Negative value] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[Negative value] Exception: " << e.what() << RESET << std::endl; }

	std::cout << std::endl;
}


void	testDifferentContainer(void)
{
	std::cout << BLINK << "[TEST] Different container" << RESET << std::endl;

	std::list<int> list;
	list.push_back(4);
	list.push_back(42);

	try
	{
		std::list<int>::iterator it = easyfind(list, 42);
		std::cout << GREEN << "[List] Value: " << *it << RESET << std::endl;
	}
	catch (std::exception &e) { std::cout << RED << "[List] Exception: " << e.what() << RESET << std::endl; }
}


int	main(void)
{
	testFound();
	testNotFound();
	testEmptyContainer();
	testDuplicate();
	testSingleValue();
	testNegativeValue();
	testDifferentContainer();
}
