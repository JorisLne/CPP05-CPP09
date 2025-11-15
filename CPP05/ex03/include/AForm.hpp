/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 15:52:31 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 17:16:05 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <ctime> // time
#include <string>
#include <cstdlib> // sran
#include <fstream>
#include <iostream>
#include <exception>

#include "Bureaucrat.hpp"

class	Bureaucrat;

class	AForm
{
	private:
		const std::string	_name;
		bool				_isSigned;
		const int			_gradeToSign;
		const int			_gradeToExecute;

	public:
	// CANONICAL FORM
		AForm(void);
		virtual ~AForm(void);
		AForm(const AForm &other);
		AForm &operator=(const AForm &other);
		AForm(const std::string name, int gradeToSign, int gradeToExecute);

	// GETTERS
		const std::string	getName() const;
		bool 				getIsSigned() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;

	// SIGN
		void				beSigned(const Bureaucrat &bureaucrat);

	// EXECUTE
		virtual void		execute(const Bureaucrat &executor) const = 0;
		void				checkExecution(const Bureaucrat &executor) const;

	// EXCEPTIONS
		class	GradeTooHighException : public std::exception
		{ public: virtual const char* what() const throw(); };

		class	GradeTooLowException : public std::exception
		{ public: virtual const char* what() const throw(); };

		class	NotSignedException : public std::exception
		{ public: virtual const char* what() const throw(); };
};

// OVERLOAD
std::ostream	&operator<<(std::ostream &os, const AForm &form);

#endif