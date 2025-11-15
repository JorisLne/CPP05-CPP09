/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 13:01:28 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/24 16:32:33 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

// non const
template <typename T>
void	iter(T *array, int len, void (*function)(T &))
{
	if (!array || !function || len <= 0)
		return ;

	for (int i = 0; i < len; i++)
		function(array[i]);
}


// const
template <typename T>
void	iter(T const *array, int len, void (*function)(T const &))
{
	if (!array || !function || len <= 0)
		return ;

	for (int i = 0; i < len; i++)
		function(array[i]);
}


template <typename T>
void	printElement(const T &elem) { std::cout << elem << " "; }

#endif