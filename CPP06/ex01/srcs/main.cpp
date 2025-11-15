/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:54:15 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/20 13:20:18 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Serializer.hpp"

void	testBasic(void)
{
	std::cout << BLINK << "==== Test: Basic Serialization ====" << RESET << std::endl;

	Data	data;
	data.id = 1;
	data.name = "Billy";

	std::cout << GREEN << "Original pointer: " << &data << RESET << std::endl;
	std::cout << GREEN << "Original content: " << data.id << ", " << data.name << RESET << std::endl;

	uintptr_t	raw = Serializer::serialize(&data);
	Data		*recovered = Serializer::deserialize(raw);

	std::cout << "Recovered pointer: " << recovered << std::endl;
	std::cout << "Recovered content: " << recovered->id << ", " << recovered->name << std::endl;

	if (recovered == &data)
		std::cout << GREEN << "✅ Identical pointer" << RESET << std::endl;
	else
		std::cout << RED << "❌ Different pointer" << RESET << std::endl;

	std::cout << std::endl;
}


void	testNullPointer(void)
{
	std::cout << BLINK << "==== Test: NULL Pointer ====" << RESET << std::endl;

	Data		*nullData = NULL;
	uintptr_t	raw = Serializer::serialize(nullData);
	Data		*recovered = Serializer::deserialize(raw);

	std::cout << "Raw value: " << raw << std::endl;
	std::cout << "Recovered value: " << recovered << std::endl;
	
	if (recovered == NULL)
		std::cout << GREEN << "✅ Null recovered" << RESET << std::endl;
	else
		std::cout << RED << "❌ Erreur on null" << RESET << std::endl;

	std::cout << std::endl;
}


void	testMultipleInstances(void)
{
	std::cout << BLINK << "==== Test: Multiple instances ====" << RESET << std::endl;

	Data		d1 = {101, "Test A"};
	Data		d2 = {202, "Test B"};

	uintptr_t	r1 = Serializer::serialize(&d1);
	uintptr_t	r2 = Serializer::serialize(&d2);

	Data		*p1 = Serializer::deserialize(r1);
	Data		*p2 = Serializer::deserialize(r2);

	if (p1 == &d1 && p2 == &d2)
		std::cout << GREEN << "✅ Both pointers are correct" << RESET << std::endl;
	else
		std::cout << RED << "❌ Pointer failure" << RESET << std::endl;

	std::cout << std::endl;
}


void	testEdgeCases(void)
{
	std::cout << BLINK << "==== Test: Edge cases ====" << RESET << std::endl;

	Data		data;
	data.id = INT_MIN;
	data.name = "";

	uintptr_t	raw = Serializer::serialize(&data);
	Data		*pointer = Serializer::deserialize(raw);

	std::cout << "Recovered pointer: " << pointer << std::endl;
	std::cout << "Recovered data: id=" << pointer->id << ", name=\"" << pointer->name << "\"" << std::endl;

	if (pointer == &data)
		std::cout << GREEN << "✅ All good" << RESET << std::endl;
	else
		std::cout << RED << "❌ Broken pointer" << RESET << std::endl;
}


int	main(void)
{
	testBasic();
	testNullPointer();
	testMultipleInstances();
	testEdgeCases();

	return (0);
}
