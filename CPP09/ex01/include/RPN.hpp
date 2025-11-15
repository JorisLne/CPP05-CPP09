/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 17:52:54 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/07 12:15:28 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
#define RPN_HPP

#include <stack>
#include <string>
#include <sstream>
#include <cstdlib>
#include <iostream>
#include <stdexcept>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

class	RPN
{
	private:
		std::stack<int>	_stack;

		void	applyOperator(const std::string &op);
		bool	isOperator(const std::string &token) const;

	public:
		RPN();
		~RPN();
		RPN(const RPN &other);
		RPN &operator=(const RPN &other);

		void	printResult() const;
		void	handleMalformedExpression() const;
		void	pushDigit(const std::string &token);
		bool	applySafeOperator(const std::string &token);
		bool	isDigitToken(const std::string &token) const;
		void	handleInvalidToken(const std::string &token) const;
		void	compute(const std::string &expression);
};

#endif