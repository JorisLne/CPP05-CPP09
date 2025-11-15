/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 18:29:02 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/29 14:32:24 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Span.hpp"

// CANONICAL FORM
Span::~Span(void) { return; }
Span::Span(void) : _maxSize(0) { return; }
Span::Span(const Span &other) { *this = other; }
Span::Span(unsigned int N) : _maxSize(N) { return; }

Span	&Span::operator=(const Span &other)
{
	if (this != &other)
	{
		this->_maxSize = other._maxSize;
		this->_numbers = other._numbers;
	}
	return (*this);
}


// METHODS
void	Span::addNumber(int n)
{
	if (_numbers.size() >= _maxSize)
		throw std::runtime_error("Span is full");

	_numbers.push_back(n);
}


int	Span::shortestSpan(void) const
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough elements");
	
	std::vector<int> sorted = _numbers;
	std::sort(sorted.begin(), sorted.end());

	int	minSpan = std::numeric_limits<int>::max();
	
	for (size_t i = 0; i < sorted.size() - 1; i++)
	{
		int	diff = sorted[i + 1] - sorted[i];
		if (diff < minSpan)
			minSpan = diff;
	}

	return (minSpan);
}


int	Span::longestSpan(void) const
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough elements");

	int	minVal = *std::min_element(_numbers.begin(), _numbers.end());
	int	maxVal = *std::max_element(_numbers.begin(), _numbers.end());

	return (maxVal - minVal);
}
