/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 09:38:50 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/14 16:41:55 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/AForm.hpp"
#include "../include/Bureaucrat.hpp"

// CANONICAL FORM
AForm::AForm(void) : _name("unknown"), _isSigned(false), 
	_gradeToSign(150), _gradeToExecute(150) { return; }


AForm::~AForm(void) { return; }


AForm::AForm(const AForm &other) 
	: _name(other._name), _isSigned(other._isSigned), 
	_gradeToSign(other._gradeToSign), _gradeToExecute(other._gradeToExecute) { return ;}


AForm::AForm(const std::string name, int gradeToSign, int gradeToExecute) : 
	_name(name), _isSigned(false), _gradeToSign(gradeToSign), _gradeToExecute(gradeToExecute)
{
	if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw GradeTooHighException();

	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw GradeTooLowException();
}


// OVERLOADS (=) (<<)
AForm				&AForm::operator=(const AForm &other)
{
	if (this != &other)
		_isSigned = other._isSigned;

	return (*this);
}


std::ostream		&operator<<(std::ostream &os, const AForm &form)
{
	os << GREEN << "[" << form.getName() << "]" << " signed : " << std::boolalpha << form.getIsSigned()
	   << ", grade to sign: " << form.getGradeToSign()
	   << ", grade to execute: " << form.getGradeToExecute() << RESET << std::endl;

	return (os);
}


// GETTERS
const std::string	AForm::getName() const {return (_name);}
bool				AForm::getIsSigned() const {return (_isSigned);}
int 				AForm::getGradeToSign() const {return (_gradeToSign);}
int					AForm::getGradeToExecute() const {return (_gradeToExecute);}


// SIGN
void				AForm::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	_isSigned = true;
}


// EXECUTE
void				AForm::checkExecution(const Bureaucrat &executor) const
{
	if (!_isSigned)
		throw NotSignedException();

	if (executor.getGrade() > _gradeToExecute)
		throw GradeTooLowException();
}


// EXCEPTIONS
const char			*AForm::GradeTooHighException::what() const throw()
{ return ("Grade is too high"); }


const char			*AForm::GradeTooLowException::what() const throw()
{ return ("Grade is too low"); }


const char			*AForm::NotSignedException::what() const throw()
{ return ("Form not signed"); }