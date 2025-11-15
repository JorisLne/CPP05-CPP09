/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 18:28:58 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/29 14:35:26 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <limits>
#include <vector>
#include <iostream>
#include <stdexcept>
#include <algorithm>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"


class	Span
{
	private:
		unsigned int		_maxSize;
		std::vector<int>	_numbers;

	public:
		Span(void);
		~Span(void);
		Span(unsigned int N);
		Span(const Span &other);
		Span &operator=(const Span &other);
		

		void	addNumber(int n);
		int		longestSpan() const;
		int		shortestSpan() const;

		
		template <typename Iterator>
		void	fillRange(Iterator begin, Iterator end)
		{
			size_t	distance = std::distance(begin, end);

			if (_numbers.size() + distance > _maxSize)
				throw std::runtime_error("Not enough space to add the range.");

			for (Iterator it = begin; it != end; it++)
				addNumber(*it);
		}
};


#endif