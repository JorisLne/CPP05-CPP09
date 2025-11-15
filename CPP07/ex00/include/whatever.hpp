/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 13:14:50 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/24 11:51:38 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"


template <typename T>
void	swap(T &a, T&b)
{
	T tmp;

	tmp = a;
	a = b;
	b = tmp;
}


template <typename T>
T const	&min(T const &a, T const &b)
{ return (a < b ? a : b); }


template <typename T>
T const	&max(T const &a, T const &b)
{ return (a > b ? a : b); }

#endif