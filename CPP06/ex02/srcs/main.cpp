/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 18:27:07 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/23 00:38:08 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Base.hpp"

void	testStandard(void)
{
	std::cout << BLINK << "==== Test: Generate + identify ====" << RESET << std::endl;

	Base	*ptr = generate();

	std::cout << "→ identify(Base*): ";
	identify(ptr);

	std::cout << "→ identify(Base&): ";
	identify(*ptr);
	
	delete ptr;
	std::cout << std::endl;
}


void	testUnknownType(void)
{
	std::cout << BLINK << "==== Test: Unknown generations ====" << RESET << std::endl;

	class Unknown : public Base {};

	Base	*ptr = new Unknown();

	std::cout << "→ identify(Base*): ";
	identify(ptr);

	std::cout << "→ identify(Base): ";
	identify(*ptr);

	delete (ptr);
	std::cout << std::endl;
	
}


void	testNullPtr(void)
{
	std::cout << BLINK << "==== Test: NULL ptr ====" << RESET << std::endl;
	
	Base	*ptr = NULL;
	
	std::cout << "→ identify(Base*): ";
	identify(ptr);
	
	std::cout << "→ identify(Base&): ";
	try
	{
		if (!ptr)
			throw std::runtime_error("Null ref");
		identify(*ptr);
	}
	catch (const std::exception& e) {std::cout << "Exception catched: " << e.what() << std::endl;}
	std::cout << std::endl;

}


void testManualCast(void) 
{
	std::cout << BLINK << "==== Test: Manual cast ====" << RESET << std::endl;
	
	A	a;
	Base* ptr = &a;
	
	std::cout << "→ identify(Base*): ";
	identify(ptr);
	
	std::cout << "→ identify(Base&): ";
	identify(*ptr);
}


int	main(void)
{
	srand(time(NULL));
	
	testStandard();
	testUnknownType();
	testNullPtr();
	testManualCast();

	return (0);
}