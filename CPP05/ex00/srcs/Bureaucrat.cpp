/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:42:15 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/14 17:05:18 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"

// CONSTRUCTORS - DESTRUCTORS
Bureaucrat::Bureaucrat(void) : _name("default"), _grade(1) { return; }


Bureaucrat::~Bureaucrat(void) { return ; }


Bureaucrat::Bureaucrat(const std::string &name, int grade) : _name(name), _grade(grade)
{
	if (grade < 1)
		throw GradeTooHighException();

	if (grade > 150)
		throw GradeTooLowException();
}


Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other._name), _grade(other._grade) { return; }


// OVERLOAD (=) (<<)
Bureaucrat	&Bureaucrat::operator=(const Bureaucrat &other)
{
	if (this != &other)
		this->_grade = other._grade;
	
	return (*this);
}


std::ostream	&operator<<(std::ostream &os, const Bureaucrat &bureaucrat)
{
	os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
	return (os);
}


// GETTERS
const std::string &Bureaucrat::getName(void) const {return (_name); }


int	Bureaucrat::getGrade(void) const { return (_grade); }


// EXCEPTION
const char	*Bureaucrat::GradeTooHighException::what() const throw()
	{ return ("Grade is too high (must be >= 1)"); }


const char	*Bureaucrat::GradeTooLowException::what() const throw()
	{ return ("Grade is too low (must be <= 150)"); }


// MODIFY GRADE
void	Bureaucrat::incrementGrade(void)
{
	if (_grade - 1 < 1)
		throw GradeTooHighException();
	_grade--;
}


void	Bureaucrat::decrementGrade(void)
{
	if (_grade + 1 > 150)
		throw GradeTooLowException();
	_grade++;
}
