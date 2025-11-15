/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/14 17:13:37 by jorislaine        #+#    #+#             */
/*   Updated: 2025/06/15 14:56:40 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ShrubberyCreationForm.hpp"

// CANONICAL FORM
ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("ShrubberyCreation", 100, 100), _target("unknown")
{ return ; }


ShrubberyCreationForm::~ShrubberyCreationForm(void)
{ return ; }


ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target)
{ return; }


ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137), _target(target)
{ return ; }


ShrubberyCreationForm	&ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	if (this != &other)
		_target = other._target;

	return (*this);
}


// EXECUTE
void	ShrubberyCreationForm::execute(const Bureaucrat &executor) const
{
	checkExecution(executor);

	std::ofstream	out((_target + "_shrubbery").c_str());
	if (!out)
		return ;

	out <<
	"               &&& &&  & &&\n"
	"           && &\\/&\\|& ()|/ @, &&\n"
	"           &\\/(/&/&||/& /_/)_&/_&\n"
	"        &() &\\/&|()|/&\\/ '%\" & ()\n"
	"       &_\\_&&_\\ |& |&&/&__%_/_& &&\n"
	"     &&   && & &| &| /& & % ()& /&&\n"
	"      ()&_---()&\\&\\|&&-&&--%---()~\n"
	"                 \\|||\n"
	"                  |||\n"
	"                  |||\n"
	"                  |||\n"
	"            , -=-~  .-^- _\n";

	out.close();
}