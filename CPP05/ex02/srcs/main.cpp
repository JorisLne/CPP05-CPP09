/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 16:29:04 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 14:49:11 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ShrubberyCreationForm.hpp"
#include "../include/RobotomyRequestForm.hpp"
#include "../include/PresidentialPardonForm.hpp"


void	testShrubberyForm(void)
{
	std::cout << BLINK << "==== 🌳 ShrubberyCreationForm Test ====" << RESET << std::endl;

	try
	{
			Bureaucrat				bob("Bob", 130);
			ShrubberyCreationForm	shrub("tree");

			std::cout << bob << std::endl;
			std::cout << shrub << std::endl;

			bob.signForm(shrub);
			bob.executeForm(shrub);
			std::cout << std::endl;
	}
	catch(const std::exception& e)
	{ std::cerr << e.what() << std::endl; }
}


void	testRobotomyForm(void)
{
	std::cout << BLINK << "==== 🌳 RobotomyRequestForm Test ====" << RESET << std::endl;

	try
	{
		Bureaucrat			nina("Nina", 40);
		RobotomyRequestForm	robot("Bender");

		std::cout << nina << std::endl;
		std::cout << robot << std::endl;

		nina.signForm(robot);

		// multiple execs to show random
		for (int i = 0; i < 4; ++i)
		{
			nina.executeForm(robot);
			std::cout << std::endl;
		}
			// nina.executeForm(robot);
	}
	catch (const std::exception& e)
	{ std::cerr << e.what() << std::endl; }
}


void	testPresidentialForm(void)
{
	std::cout << BLINK << "==== 🌳 PresidentialPardonForm Test ====" << RESET << std::endl;

	try
	{
		Bureaucrat				jo("Jo", 1);
		PresidentialPardonForm	pardon("PardonForm");

		std::cout << jo << std::endl;
		std::cout << pardon << std::endl;

		jo.signForm(pardon);
		jo.executeForm(pardon);
	}
	catch (const std::exception& e)
	{ std::cerr << e.what() << std::endl; }

	std::cout << std::endl;
}


void	testErrorCases(void)
{
	std::cout << BLINK << "==== Errors: Non-signed / Grade too low ====" << RESET << std::endl;

	try
	{
		Bureaucrat				john("John", 150);
		ShrubberyCreationForm	shrub("tree");

		std::cout << john << std::endl;
		std::cout << shrub << std::endl;

		john.signForm(shrub); // should fail
		john.executeForm(shrub); // should fail
	}
	catch (const std::exception& e)
	{ std::cerr << e.what() << std::endl; }
}



int	main(void)
{
	srand(std::time(0));
	
	testShrubberyForm();
	testRobotomyForm();
	testPresidentialForm();
	testErrorCases();
}