/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 17:14:30 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/14 17:45:56 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PresidentialPardonForm.hpp"


// CANONICAL FORM
PresidentialPardonForm::PresidentialPardonForm(void) : AForm("RobotomyRequest", 100, 100), _target("unknown")
{ return ; }


PresidentialPardonForm::~PresidentialPardonForm(void)
{ return ; }


PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), _target(other._target)
{ return; }


PresidentialPardonForm::PresidentialPardonForm(std::string target) : AForm("PresidentialPardonForm", 25, 5), _target(target)
{ std::srand(std::time(0)); }


PresidentialPardonForm	&PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
	if (this != &other)
		_target = other._target;

	return (*this);
}


// EXECUTE
void	PresidentialPardonForm::execute(const Bureaucrat &executor) const
{
	checkExecution(executor);

	std::cout << GREEN << _target << " has been pardoned by Zaphod Beeblebrox." << RESET << std::endl;
}
