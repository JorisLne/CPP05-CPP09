/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 17:52:56 by jlaine            #+#    #+#             */
/*   Updated: 2025/07/21 18:56:43 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/RPN.hpp"

int	main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << RED << "Usage: ./rpn \"expression\"" << RESET << std::endl;
		return 1;	
	}

	RPN	rpn;
	rpn.compute(av[1]);
	
	return 0;
}
