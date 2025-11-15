/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:24:25 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/19 15:59:31 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Serializer.hpp"

// CANONICAL FORM
Serializer::Serializer(void) { return; }
Serializer::~Serializer(void) { return; }
Serializer::Serializer(const Serializer &other) { (void)other; return; }
Serializer &Serializer::operator=(const Serializer &other) { (void)other; return (*this); }


// METHODS
uintptr_t	Serializer::serialize(Data *ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data*		Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data*>(raw));
}