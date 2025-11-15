/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:41:46 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/13 18:01:09 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Form.hpp"
#include "../include/Bureaucrat.hpp"


void	testValidFormCreation(void)
{
	std::cout << BLINK << "==== TEST VALID FORM CREATION ====" << RESET << std::endl;

	try
	{
		Form	form1("Form 1", 50, 100);
		std::cout << form1 << std::endl;
	}
	catch (std::exception &e) {std::cout << "Exception caught: " << e.what() << std::endl;}
}


void	testInvalidFormCreationHigh(void)
{
	std::cout << BLINK << "==== TEST INVALID FORM CREATION (grade too high) ====" << RESET << std::endl;

	try {Form	form2("Form 2", 0, 100);}
	catch (std::exception &e) {std::cout << RED << "Exception caught: " << e.what() << RESET << std::endl;}

	std::cout << std::endl;
}


void	testInvalidFormCreationLow(void)
{
	std::cout << BLINK << "==== TEST INVALID FORM CREATION (grade too low) ====" << RESET << std::endl;

	try {Form	form3("Form 3", 50, 151);}
	catch (std::exception &e) {std::cout << RED << "Exception caught: " << e.what() << RESET << std::endl;}

	std::cout << std::endl;
}


void	testSuccessfullSignature(void)
{
	std::cout << BLINK << "==== TEST SUCCESSFULL SIGNATURE ====" << RESET << std::endl;

	try
	{
		Bureaucrat	billy("Billy", 40);
		Form		form4("Form 4", 50, 100);
		std::cout << billy << std::endl;
		std::cout << form4 << std::endl;
		billy.signForm(form4);
		std::cout << form4 << std::endl;
	}
	catch (std::exception &e) {std::cout << "Exception caught: " << e.what() << std::endl;}
}


void	testFailedSignature(void)
{
	std::cout << BLINK << "==== TEST FAILED SIGNATURE ====" << RESET << std::endl;

	try
	{
		Bureaucrat	bob("Bob", 120);
		Form		form5("Form 5", 100, 110);
		std::cout << bob << std::endl;
		std::cout << form5 << std::endl;
		bob.signForm(form5);
		std::cout << form5 << std::endl;
	}
	catch (std::exception &e) {std::cout << "Exception caught " << e.what() << std::endl;}
}


void	testSigByBeSigned(void)
{
	std::cout << BLINK << "==== TEST SIGNATURE BY BESIGNED FUNCTION ====" << RESET << std::endl;

	try
	{
		Bureaucrat	jo("Jo", 60);
		Form		form6("Form 6", 60, 60);
		form6.beSigned(jo);
		std::cout << form6 << std::endl;
	}
	catch (std::exception &e) {std::cout << "Exception caught : " << e.what() << std::endl;}
}


void	testFailedSigByBeSigned(void)
{
	std::cout << BLINK << "==== TEST FAILED SIGNATURE BY BESIGNED FUNCTION ====" << RESET << std::endl;

	try
	{
		Bureaucrat	ju("Jo", 100);
		Form		form7("Form 7", 60, 60);
		form7.beSigned(ju);
		std::cout << form7 << std::endl;
	}
	catch (std::exception &e) {std::cout << RED << "Exception caught : " << e.what() << RESET << std::endl;}
}


int	main(void)
{
	testValidFormCreation();
	testInvalidFormCreationHigh();
	testInvalidFormCreationLow();
	testSuccessfullSignature();
	testFailedSignature();
	testSigByBeSigned();
	testFailedSigByBeSigned();

	return (0);
}