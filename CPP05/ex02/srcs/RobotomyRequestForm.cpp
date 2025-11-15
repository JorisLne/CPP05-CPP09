/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 17:14:10 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 13:45:38 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/RobotomyRequestForm.hpp"

// CANONICAL FORM
RobotomyRequestForm::RobotomyRequestForm(void) : AForm("RobotomyRequest", 100, 100), _target("unknown")
{ return ; }


RobotomyRequestForm::~RobotomyRequestForm(void)
{ return ; }


RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), _target(other._target)
{ return; }


RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("RobotomyRequestForm", 72, 45), _target(target)
{ return ; }


RobotomyRequestForm	&RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
	if (this != &other)
		_target = other._target;

	return (*this);
}


// EXECUTE
void	RobotomyRequestForm::execute(const Bureaucrat &executor) const
{
	checkExecution(executor);

	std::cout << "* Drilling noises * 🤖" << std::endl;

	if (std::rand() % 2)
		std::cout << GREEN << _target << " has been robotomized successfully!" << RESET << std::endl;
	else
		std::cout << RED << "Robotomy failed on " << _target << RESET << std::endl;
}