/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 16:12:57 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/25 17:42:35 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <string>
#include <cstdlib> // rand - srand
#include <iostream>
#include <stdexcept> // std::out_of_range

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"


template <typename T>
class	Array
{
	private:
		T				*_data;
		unsigned int	_size;

	public:
		~Array(void) { delete [] _data; }
		Array(void) : _data(NULL), _size(0) {}
		Array(unsigned int n) : _data(new T[n]()), _size(n) {}
		Array(const Array &copy) : _data(NULL), _size(0) { *this = copy; }
		
		// size() method
		unsigned int	size(void) const { return (_size); }
		
		// = operator
		Array &operator=(const Array &copy)
		{
			if (this != &copy)
			{
				if (_size > 0)
					delete [] _data;
				_size = copy._size;
				_data = new T[_size];
				for (unsigned int i = 0; i < _size; i++)
					_data[i] = copy._data[i];
			}
			return (*this);
		}

		
		// [] operator
		T &operator[](unsigned int i)
		{
			if (i >= _size)
				throw std::out_of_range("Index out of bounds");
			return _data[i];
		}

		const T &operator[](unsigned int i) const
		{
			if (i >= _size)
				throw std::out_of_range("Index out of bounds");
			return _data[i];
		}
};

#endif