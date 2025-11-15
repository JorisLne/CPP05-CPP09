/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 19:00:33 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/07 14:10:51 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PmergeMe.hpp"

int main(int ac, char **av) 
{
    if (ac < 2) 
    {
        std::cerr << RED << "Error: Please provide positive integers to sort" << RESET << std::endl;
        return 1;
    }

    try 
	{
        PmergeMe mergeInsertSorter;

		mergeInsertSorter.parseInput(ac, av);
        mergeInsertSorter.sortAndDisplay();
    } 
	catch (const std::exception &e) 
	{
        std::cerr << RED << "Error: " << e.what() << RESET << std::endl;
        return 1;
    }

    return 0;
}

/*
Merge-Insertion Sort with 7 input values

Input: [11, 4, 8, 2, 9, 3, 7]

1. Form pairs: [(11, 4), (8, 2), (9, 3)] and leftover: [7]
2. Extract max: [11, 8, 9] → sort recursively → [8, 9, 11]
3. Prepare insert list (min + leftover): [4, 2, 3, 7]
4. Determine insertion order with Jacobsthal:
   - J = [1, 3], remaining = [0, 2]
   - Final order = [1, 3, 0, 2]
   - Values inserted = [2, 7, 4, 3]

Each value is inserted via binary insertion into the sorted main chain.
*/