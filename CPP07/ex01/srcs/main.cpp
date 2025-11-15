/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 13:01:15 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/25 12:49:51 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/iter.hpp"

void	increment(int &n) { n++; }

void	appendExclamation(std::string &s) { s += "!"; }


void	testIntArray(void)
{
	std::cout << BLINK << "[TEST] Int array (modif + increment)" << RESET << std::endl;
	int	arr[] = {1, 2, 3, 4};

	std::cout << GREEN << "Before increment: " << RESET;
	iter(arr, 4, printElement);
	std::cout << std::endl;

	iter(arr, 4, increment);

	std::cout << GREEN << "After increment: " << RESET;
	iter(arr, 4, printElement);
	std::cout << std::endl << std::endl;
}


void	testConstIntArray(void)
{
	std::cout << BLINK << "[TEST] Const int array (read-only)" << RESET << std::endl;
	const int arr[] = {10, 20, 30};

	std::cout << GREEN << "Values: " << RESET;
	iter(arr, 3, printElement);
	std::cout << std::endl << std::endl;
}


void	testStringArray(void)
{
	std::cout << BLINK << "[TEST] std::string array (modifiable)" << RESET << std::endl;
	std::string arr[] = {"Hello", "World"};

	std::cout << GREEN << "Before adding: " << RESET;
	iter(arr, 2, printElement);
	std::cout << std::endl;

	iter(arr, 2, appendExclamation);

	std::cout << GREEN << "After adding: " << RESET;
	iter(arr, 2, printElement);
	std::cout << std::endl << std::endl;
}


void	testEmptyArray(void)
{
	std::cout << BLINK << "[TEST] empty array" << RESET << std::endl;
	int	arr[] = {};
	
	iter(arr, 0, printElement); // does nothing
	std::cout << GREEN << "OK (no crash with empty array)" << RESET;
	std::cout << std::endl << std::endl;
}


void	testNullArray(void)
{
	std::cout << BLINK << "[TEST] null ptr array" << RESET << std::endl;
	int	*arr = NULL;

	iter(arr, 5, printElement); // does nothing
	std::cout << GREEN << "OK (no crash with null array)" << RESET << std::endl;
	std::cout << std::endl << std::endl;
}


void	testNullFunction(void)
{
	std::cout << BLINK << "[TEST] null function ptr" << RESET << std::endl;
	int arr[] = {1, 2, 3};

	void (*nullFunc)(int &) = NULL;
	iter(arr, 3, nullFunc); // does nothing
	std::cout << GREEN << "OK (no crash with null function pointer)" << RESET << std::endl;
	std::cout << std::endl << std::endl;
}


void	testCharArray(void)
{
	std::cout << BLINK << "[TEST] char array" << RESET << std::endl;
	char arr[] = {'a', 'b', 'c'};

	std::cout << GREEN << "Values: " << RESET;
	iter(arr, 3, printElement);
	std::cout << std::endl << std::endl;
}


void	testFloatArray(void)
{
	std::cout << BLINK << "[TEST] float array" << RESET << std::endl;
	float arr[] = {3.14f, 2.15f, 1.618f};

	std::cout << GREEN << "Values: " << RESET;
	iter(arr, 3, printElement);
	std::cout << std::endl << std::endl;
}


int	main(void)
{
	testIntArray();
	testConstIntArray();
	testStringArray();
	testEmptyArray();
	testNullArray();
	testNullFunction();
	testCharArray();
	testFloatArray();

	return (0);
}