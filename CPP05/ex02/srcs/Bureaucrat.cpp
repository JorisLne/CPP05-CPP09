/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:42:15 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/15 13:43:48 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/AForm.hpp"
#include "../include/Bureaucrat.hpp"


// CONSTRUCTORS - DESTRUCTORS
Bureaucrat::Bureaucrat(void) : _name("default"), _grade(1) { return; }


Bureaucrat::~Bureaucrat(void) {return ;}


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


std::ostream		&operator<<(std::ostream &os, const Bureaucrat &bureaucrat)
{
	os << GREEN << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << RESET;
	return (os);
}


// GETTERS
const std::string	&Bureaucrat::getName(void) const {return (_name); }
int					Bureaucrat::getGrade(void) const { return (_grade); }


// EXCEPTION
const char			*Bureaucrat::GradeTooHighException::what() const throw()
	{ return ("Grade is too high"); }


const char			*Bureaucrat::GradeTooLowException::what() const throw()
	{ return ("Grade is too low"); }


// MODIFY GRADE
void				Bureaucrat::incrementGrade(void)
{
	if (_grade - 1 < 1)
		throw GradeTooHighException();
	_grade--;
}

void				Bureaucrat::decrementGrade(void)
{
	if (_grade + 1 > 150)
		throw GradeTooLowException();
	_grade++;
}


// INTERACTION FORM
void				Bureaucrat::signForm(AForm &form)
{
	try
	{
		form.beSigned(*this);
		std::cout << GREEN << this->_name << " signed " 
			<< form.getName() << RESET << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << this->_name << " couldn't sign "
			<< form.getName() << " because " << e.what() << RESET << std::endl;
	}
}


void				Bureaucrat::executeForm(const AForm &form) const
{
	try
	{
		form.execute(*this);
		std::cout << GREEN << this->_name << " executed " << form.getName() << RESET << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << RED << this->_name << " couldn't execute " << form.getName()
				  << " because " << e.what() << RESET << std::endl;
	}
}
