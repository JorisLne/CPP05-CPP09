/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 14:52:36 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/30 01:28:57 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <list>
#include <deque>
#include <stack>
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


template<typename T>
class	MutantStack : public std::stack<T>
{
	public:

	// CANONICAL FORM
		~MutantStack(void) {};
		MutantStack(void) : std::stack<T>() {};
		MutantStack(const MutantStack &other) : std::stack<T>(other) {};

		MutantStack &operator=(const MutantStack &other)
		{
			if (this != &other)
				std::stack<T>::operator=(other);
			return (*this);
		}
		
		
	// TYPEDEFS
		typedef typename std::stack<T>::container_type::iterator				iterator;
		typedef typename std::stack<T>::container_type::const_iterator			const_iterator;
		typedef typename std::stack<T>::container_type::reverse_iterator		reverse_iterator;
		typedef typename std::stack<T>::container_type::const_reverse_iterator	const_reverse_iterator;
		

	// ITERATORS
		iterator				end(void) { return this->c.end(); }
		iterator				begin(void) { return this->c.begin(); }

		const_iterator			end(void) const { return this->c.end(); }
		const_iterator			begin(void) const { return this->c.begin(); }

		reverse_iterator		rend(void) { return this->c.rend(); }
		reverse_iterator		rbegin(void) { return this->c.rbegin(); }

		const_reverse_iterator	rend() const { return this->c.rend(); }
		const_reverse_iterator	rbegin() const { return this->c.rbegin(); }
};

#endif