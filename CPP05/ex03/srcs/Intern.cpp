/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 17:13:37 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 17:34:01 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Intern.hpp"
#include "../include/RobotomyRequestForm.hpp"
#include "../include/ShrubberyCreationForm.hpp"
#include "../include/PresidentialPardonForm.hpp"

// CANONICAL FORM
Intern::Intern(void)
{ return; }

Intern::~Intern(void)
{ return; }

Intern::Intern(const Intern &other) { *this = other; }

Intern &Intern::operator=(const Intern &other) { (void)other; return (*this); }


// FORM CREATION FUNCTIONS
static AForm	*makeShrubbery(const std::string &target)
{ return new ShrubberyCreationForm(target); }

static AForm	*makeRobotomy(const std::string &target)
{ return new RobotomyRequestForm(target); }

static AForm	*makePresidential(const std::string &target)
{ return new PresidentialPardonForm(target); }


// MAIN METHOD
AForm	*Intern::makeForm(const std::string &formName, const std::string &target)
{
	const std::string names[] = { "shrubbery creation", "robotomy request", "presidential pardon"};

	typedef	AForm* (*FormMaker)(const std::string &target);

	const FormMaker creators[] = { makeShrubbery, makeRobotomy, makePresidential };

	for (int i = 0; i < 3; i++)
	{
		if (formName == names[i])
		{
			std::cout << GREEN << "Intern creates " << formName << std::endl;
			return creators[i](target);
		}
	}

	std::cerr << RED << "Intern: unknown form type * " << formName << " *" << RESET << std::endl;
	return (NULL);
}
