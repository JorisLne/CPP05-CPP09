/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:42:13 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/15 17:00:07 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

#include "AForm.hpp"

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

class	AForm;

class	Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
				
	public:
	// CANONINCAL FORM
		Bureaucrat(void);
		~Bureaucrat(void);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat(const std::string &name, int grade);
		Bureaucrat	&operator=(const Bureaucrat &other);

	// GETTERS
		int					getGrade(void) const;
		const std::string	&getName(void) const;
		
	// MODIFY GRADE
		void				incrementGrade(void);
		void				decrementGrade(void);

	// INTERACTION FORM
		void				signForm(AForm &form);
		void				executeForm(const AForm &form) const;

	// EXCEPTIONS
		class	GradeTooHighException : public std::exception
		{ public: virtual const char	*what() const throw(); };

		class	GradeTooLowException : public std::exception
		{ public: virtual const char	*what() const throw(); };
};

std::ostream	&operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

#endif
