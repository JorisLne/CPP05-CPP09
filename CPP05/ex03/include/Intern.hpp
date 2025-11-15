/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 17:13:37 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 16:44:44 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"

class	Intern
{
	public:
		Intern(void);
		~Intern(void);
		Intern(const Intern &other);
		Intern	&operator=(const Intern &other);

		AForm*	makeForm(const std::string &formName, const std::string &target);
};

#endif