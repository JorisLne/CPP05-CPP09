/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 16:12:34 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/25 15:23:25 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Array.hpp"

void	testIntArray(void)
{
	std::cout << BLINK << "[TEST] Int Array" << RESET << std::endl;
	
	Array<int> a(3);

	for (unsigned int i = 0; i < a.size(); i++)
		a[i] = i * 10;
		
	for (unsigned int i = 0; i < a.size(); i++)
		std::cout << GREEN << "a[" << i << "] = " << a[i] << RESET << std::endl;

	std::cout << std::endl;
}


void	testStringArray(void)
{
	std::cout << BLINK << "[TEST] String array" << RESET << std::endl;

	Array<std::string> s(2);

	s[0] = "Hello";
	s[1] = "World";
	
	for (unsigned int i = 0; i < s.size(); i++)
		std::cout << GREEN << "s[" << i << "] = " << s[i] << RESET << std::endl;

	std::cout << std::endl;
}


void	testEmptyArray(void)
{
	std::cout << BLINK << "[TEST] Empty float array" << RESET << std::endl;

	Array<float> empty;

	std::cout << GREEN << "Size: " << empty.size() << RESET << std::endl;
	try { empty[0] = 42.0f; }
	catch ( const std::exception &e ) { std::cout << e.what() << std::endl; }

	std::cout << std::endl;
}


void	testCopyAndAssign(void)
{
	std::cout << BLINK << "[TEST] Copy and assign" << RESET << std::endl;

	Array<int> a(2);
	a[0] = 1;
	a[1] = 2;
	
	Array<int> b(a); // copy constructor
	Array<int> c;
	c = a; // assignment operator
	a[0] = 99;
	
	std::cout << GREEN << "a[0] = " << a[0] << " (modified)" << RESET << std::endl;
	std::cout << GREEN << "b[0] = " << b[0] << " (copy)" << RESET << std::endl;
	std::cout << GREEN << "c[0] = " << c[0] << " (assignment)" << RESET << std::endl;

	std::cout << std::endl;
}


void	testOutOfBounds(void)
{
	std::cout << BLINK << "[TEST] Copy and assign" << RESET << std::endl;

	Array<int> a(2);
	try { std::cout << a[2] << std::endl; }
	catch (std::exception &e) { std::cout << e.what() << std::endl; }
}

int	main(void)
{
	testIntArray();
	testStringArray();
	testEmptyArray();
	testCopyAndAssign();
	testOutOfBounds();

	return (0);
}