/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/13 09:38:54 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/14 16:26:35 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include "Bureaucrat.hpp"

class	Bureaucrat;

class	Form
{
	private:
		const std::string	_name;
		bool				_isSigned;
		const int			_gradeToSign;
		const int			_gradeToExecute;
		
	public:
	// CANONICAL FORM
		Form(void);
		~Form(void);
		Form(const Form &other);
		Form &operator=(const Form &other);
		Form(const std::string name, int gradeToSign, int gradeToExecute);

		
	// EXCEPTIONS
		class	GradeTooHighException : public std::exception
		{ public: virtual const char* what() const throw(); };

		class	GradeTooLowException : public std::exception
		{ public: virtual const char* what() const throw(); };

		
	// GETTERS
		const std::string	getName() const;
		bool 				getIsSigned() const;
		int					getGradeToSign() const;
		int					getGradeToExecute() const;
		
		
	// SIGN
		void	beSigned(const Bureaucrat &bureaucrat);
};


// OVERLOAD (<<)
std::ostream	&operator<<(std::ostream &os, const Form &form);

#endif