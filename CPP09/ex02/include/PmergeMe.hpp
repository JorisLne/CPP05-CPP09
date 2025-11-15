/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 19:00:31 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/03 19:25:50 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <set>
#include <deque>
#include <ctime>
#include <vector>
#include <string>
#include <climits>
#include <cstdlib>
#include <sstream>
#include <iomanip>
#include <iterator>
#include <iostream>
#include <algorithm>


#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define BLUE	"\x1B[36m"
#define YELLOW	"\033[33m"
#define BLINK	"\033[5m"


class PmergeMe 
{
	public:
		PmergeMe();
		~PmergeMe();
		PmergeMe(const PmergeMe &other);
		PmergeMe &operator=(const PmergeMe &other);

		void sortAndDisplay();
		void parseInput(int ac, char **av);

	private:
		std::vector<int>	_vector;
		std::deque<int>		_deque;

		void mergeInsertVector(std::vector<int>& data);
		void mergeInsertDeque(std::deque<int>& data);
		
		template <typename T>
		void binaryInsert(T &container, int value);
		
		template <typename T>
		void printContainer(const T &container, const std::string &msg) const;
		
		std::vector<size_t> generateJacobsthalSequence(size_t n);
};



#endif