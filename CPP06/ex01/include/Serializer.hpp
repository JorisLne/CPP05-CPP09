/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:24:28 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/20 13:18:23 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERIALIZER_HPP 
#define SERIALIZER_HPP

#include <climits>
#include <string>
#include <stdint.h>
#include <iostream>
#include "Data.hpp"

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"

class	Serializer
{
		private:
			Serializer(void);
			~Serializer(void);
			Serializer(const Serializer &other);
			Serializer &operator=(const Serializer &other);

		public:
			static uintptr_t	serialize(Data *ptr);
			static Data*		deserialize(uintptr_t raw);
};

#endif