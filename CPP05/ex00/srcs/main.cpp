/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:41:46 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/12 14:55:27 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Bureaucrat.hpp"

void	testBasicCreation(void)
{
	std::cout << BLINK << "==== TEST BASIC CREATION ====" << RESET << std::endl;
	
	try
	{
		Bureaucrat	middle("James", 75);
		std::cout << GREEN << "Success: " << middle << RESET << std::endl;

		Bureaucrat	highest("Boss", 1);
		std::cout << GREEN << "Success: " << highest << RESET << std::endl;

		Bureaucrat	lowest("Intern", 150);
		std::cout << GREEN << "Success: " << lowest << RESET << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << RED << "Unexpected Error: " << e.what() << RESET << std::endl;
	}

	std::cout << std::endl;
}


void	testInvalidCreation(void)
{
	std::cout << BLINK << "==== TEST INVALID CREATION ====" << RESET << std::endl;

	try
	{
		Bureaucrat	tooHigh("Unknown", 0);
		std::cout << RED << "Error: this  message shouldn't be displayed" << RESET << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e)
	{
		std::cout << YELLOW << "Expected: " << e.what() << RESET << std::endl;
	}

	try
	{
		Bureaucrat	tooLow("Unknown", 151);
		std::cout << RED << "Error: this  message shouldn't be displayed" << RESET << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e)
	{
		std::cout << YELLOW << "Expected: " << e.what() << RESET << std::endl;
	}

	std::cout << std::endl;
}


void	testGradeModif(void)
{
	std::cout << BLINK << "==== TEST GRADE MODIFICATION ====" << RESET << std::endl;

	Bureaucrat	b("Billy", 2);
	std::cout << "Start: " << b << std::endl;
	try
	{
		b.incrementGrade();
		std::cout << GREEN << "Post increment (should be 1) : " << b << RESET << std::endl;
		b.incrementGrade(); // should fail
		std::cout << RED << "Error: this  message shouldn't be displayed" << RESET << std::endl;
	}
	catch (const Bureaucrat::GradeTooHighException &e)
	{
		std::cout << YELLOW << "Expected: " << e.what() << RESET << std::endl;
	}

	Bureaucrat	c("Bob", 149);
	std::cout << "Start: " << c << std::endl;
	try
	{
		c.decrementGrade();
		std::cout << GREEN << "Post decrement (should be 150) : " << c << RESET << std::endl;
		c.decrementGrade();
		std::cout << RED << "Error: this  message shouldn't be displayed" << RESET << std::endl;
	}
	catch (const Bureaucrat::GradeTooLowException &e)
	{
		std::cout << YELLOW << "Expected: " << e.what() << RESET << std::endl;
	}

	std::cout << std::endl;
}


void	testCopyAndAssignment(void)
{
	std::cout << BLINK << "==== TEST COPY & ASSIGNMENT ====" << RESET << std::endl;

	Bureaucrat	original("Original", 50);
	Bureaucrat	copy(original);
	Bureaucrat	assigned("Temporary", 100);

	assigned = original;

	std::cout << GREEN << "Original: " << original << RESET << std::endl;
	std::cout << "Copy: " << copy << std::endl;
	std::cout << "Assigned: " << assigned << std::endl;
	std::cout << std::endl;
	
	original.incrementGrade();
	std::cout << GREEN << "Post incrementation (original): " << RESET << std::endl;
	std::cout << "Original (should be 49): " << original << std::endl;
	std::cout << "Copy (should stay at 50): " << copy << std::endl;
	std::cout << std::endl;
}


void	testEdgeCases(void)
{
	std::cout << BLINK << "==== TEST EDGE CASES ====" << RESET << std::endl;

	try
	{
		Bureaucrat	atMin("AtMin", 1);
		atMin.incrementGrade(); // should fail
	}
	catch (const std::exception &e)
	{
		std::cout << GREEN << "Expected (grade 1->0): " << e.what() << RESET << std::endl;
	}

	try
	{
		Bureaucrat	atMax("AtMax", 150);
		atMax.decrementGrade(); // should fail
	}
	catch(const std::exception& e)
	{
		std::cout << GREEN << "Expected (grade 150->151): " << e.what() << RESET << std::endl;
	}
}


int main(void)
{
	testBasicCreation();
	testInvalidCreation();
	testGradeModif();
	testCopyAndAssignment();
	testEdgeCases();

	return (0);
}