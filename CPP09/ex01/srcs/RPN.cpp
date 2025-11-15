/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 17:52:58 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/07 12:52:53 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/RPN.hpp"

// CANONICAL FORM
RPN::RPN() {}
RPN::~RPN() {}
RPN::RPN(const RPN &other) { *this = other; }

RPN	&RPN::operator=(const RPN &other)
{
	this->_stack = other._stack;
	return (*this);
}


// METHODS
bool	RPN::isOperator(const std::string &token) const
{
	return token == "+" || token == "-" || token == "*" || token == "/";
}


void	RPN::applyOperator(const std::string &op)
{
	if (_stack.size() < 2)
		throw std::runtime_error("not enough operands for operator '" + op + "'");

	int	result = 0;
	int	b = _stack.top(); _stack.pop();
	int	a = _stack.top(); _stack.pop();

	if (op == "+") result = a + b;
	else if (op == "-") result = a - b;
	else if (op == "*") result = a * b;
	else if (op == "/")
	{
		if (b == 0)
			throw std::runtime_error("division by zero");
		result = a / b;
	}

	_stack.push(result);
}


bool	RPN::isDigitToken(const std::string &token) const
{
	return token.length() == 1 && std::isdigit(token[0]);
}


void	RPN::pushDigit(const std::string &token)
{
	int	value = token[0] - '0';
	_stack.push(value);
}


bool	RPN::applySafeOperator(const std::string &token)
{
	try { applyOperator(token); }
	catch (std::exception &e)
	{
		std::cerr << RED << "Error: " << e.what() << RESET << std::endl;
		return (false);
	}
	return (true);

}


void	RPN::handleInvalidToken(const std::string &token) const
{
	(void) token;
	std::cerr << RED << "Error" << RESET << std::endl;
}


void	RPN::handleMalformedExpression() const
{
	std::cerr << RED << "Error: malformed expression" << RESET << std::endl;
}


void	RPN::printResult() const
{
	std::cout << GREEN << _stack.top() << RESET << std::endl;
}


void RPN::compute(const std::string &expression)
{
	std::string			token;
	std::stringstream	ss(expression);

	while (ss >> token)
	{
		if (isDigitToken(token))
			pushDigit(token);
		else if (isOperator(token))
		{
			if (!applySafeOperator(token))
				return;
		}
		else
			return handleInvalidToken(token);
	}

	if (_stack.size() != 1)
		return handleMalformedExpression();

	printResult();
}
