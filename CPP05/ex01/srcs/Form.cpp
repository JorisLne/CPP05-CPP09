/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 09:38:50 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/14 16:34:04 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Form.hpp"
#include "../include/Bureaucrat.hpp"

// CANONICAL FORM
Form::Form(void) : _name("unknown"), _isSigned(false), 
	_gradeToSign(150), _gradeToExecute(150) { return; }


Form::~Form(void) { return; }


Form::Form(const Form &other) 
	: _name(other._name), _isSigned(other._isSigned), 
	_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) { return ;}


Form::Form(const std::string name, int gradeToSign, int gradeToExecute) : 
	_name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw GradeTooHighException();

	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw GradeTooLowException();
}


// OVERLOADS (=) (<<)
Form				&Form::operator=(const Form &other)
{
	if (this != &other)
		_isSigned = other._isSigned;

	return (*this);
}


std::ostream		&operator<<(std::ostream &os, const Form &form)
{
	os << GREEN << "[" << form.getName() << "]" << " signed : " << std::boolalpha << form.getIsSigned()
	   << ", grade to sign: " << form.getGradeToSign()
	   << ", grade to execute: " << form.getGradeToExecute() << RESET << std::endl;

	return (os);
}


// GETTERS
const std::string	Form::getName() const {return (_name);}
bool				Form::getIsSigned() const {return (_isSigned);}
int 				Form::getGradeToSign() const {return (_gradeToSign);}
int					Form::getGradeToExecute() const {return (_gradeToExecute);}


// SIGN
void				Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	_isSigned = true;
}


// EXCEPTIONS
const char			*Form::GradeTooHighException::what() const throw()
{ return ("Grade is too high"); }


const char			*Form::GradeTooLowException::what() const throw()
{ return ("Grade is too low"); }
