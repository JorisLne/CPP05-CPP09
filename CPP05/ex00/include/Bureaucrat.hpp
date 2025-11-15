/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:42:13 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/14 16:58:47 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

class	Bureaucrat
{
	private:
		const std::string	_name;
		int					_grade;
				
	public:
		Bureaucrat(void);
		~Bureaucrat(void);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat(const std::string &name, int grade);
		Bureaucrat	&operator=(const Bureaucrat &other);

		// getters
		int					getGrade(void) const;
		const std::string	&getName(void) const;
		
		// increment / decrement
		void				incrementGrade(void);
		void				decrementGrade(void);

		// exceptions
		class	GradeTooHighException : public std::exception
		{ public: virtual const char	*what() const throw(); };

		class	GradeTooLowException : public std::exception
		{ public: virtual const char	*what() const throw(); };
};

std::ostream	&operator<<(std::ostream &os, const Bureaucrat &bureaucrat);

#endif
