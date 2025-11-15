/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 16:29:04 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 17:51:26 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Intern.hpp"

void	testValidFormCreation(const std::string &formName, const std::string &target)
{
	std::cout << BLINK << "==== Test: " << formName << " ====" << RESET << std::endl;

	Intern		intern;
	Bureaucrat	boss("billy", 1);

	AForm	*form = intern.makeForm(formName, target);
	if (!form)
	{
		std::cerr << RED << "Form creation failed" << RESET << std::endl;
		return ;
	}

	std::cout << *form << std::endl;

	try
	{
		boss.signForm(*form);
		boss.executeForm(*form);
	}
	catch (std::exception &e) { std::cerr << RED << e.what() << RESET << std::endl; }
	std::cout << std::endl;
	
	delete (form);
}


void	testUnknownForm(void)
{
	std::cout << BLINK << "==== Test: Unknown Form ====" << RESET << std::endl;

	Intern	intern;
	AForm	*form = intern.makeForm("make coffee", "coffeemaker");
	if (!form)
		std::cout << GREEN << "✅ Unknown form handled correctly" << RESET << std::endl;
	else
	{
		std::cout << RED << "❌ ERROR: unknown form should not be created" << RESET << std::endl;
		delete (form);
	}
}


int main(void)
{
	srand(std::time(0));

	testValidFormCreation("shrubbery creation", "Garden");
	testValidFormCreation("robotomy request", "Bender");
	testValidFormCreation("presidential pardon", "Chirac");

	testUnknownForm();

	return (0);
}