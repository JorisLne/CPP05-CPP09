/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 18:27:10 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/23 10:39:58 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Base.hpp"

Base::~Base(void) {};


// Creates random object of type A, B or C
Base	*generate(void)
{
	std::srand(std::time(NULL));

	int	random = std::rand() % 3;

	switch (random)
	{
		case 0:
			std::cout << GREEN << "Generated: A" << RESET << std::endl;
			return new A();

		case 1:
			std::cout << GREEN << "Generated: B" << RESET << std::endl;
			return new B();

		case 2:
			std::cout << GREEN << "Generated: C" << RESET << std::endl;
			return new C();

		default:
			return NULL;
	}
}


void	identify(Base *p)
{
	if (dynamic_cast<A*>(p) != NULL)
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B*>(p) != NULL)
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C*>(p) != NULL)
		std::cout << "C" << std::endl;
	else
		std::cout << "Unknown type" << std::endl;
}


void	identify(Base &p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A" << std::endl;
		return ;
	}
	catch (...) {}

	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B" << std::endl;
		return ;
	}
	catch (...) {}

	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C" << std::endl;
		return ;
	}
	catch (...) {}

	std::cout << "Unknown type" << std::endl;
}
