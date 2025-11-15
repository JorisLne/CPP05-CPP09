/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine <jlaine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 19:00:35 by jlaine            #+#    #+#             */
/*   Updated: 2025/08/06 15:26:11 by jlaine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}
PmergeMe::~PmergeMe() {}
PmergeMe::PmergeMe(const PmergeMe &other) : _vector(other._vector), _deque(other._deque) {}
PmergeMe &PmergeMe::operator=(const PmergeMe &other) 
{
	_vector = other._vector;
	_deque = other._deque;
	return (*this);
}


void PmergeMe::parseInput(int ac, char **av) 
{
	for (int i = 1; i < ac; ++i) 
	{
		std::string token = av[i];
		
		// token verif
		if (token.empty() || token.find_first_not_of("0123456789") != std::string::npos)
			throw std::runtime_error("Invalid character in input");
		
		// conv and limits verif
		long value = std::atol(token.c_str());
		if (value <= 0 || value > INT_MAX)
			throw std::runtime_error("Number out of valid range (0 < n <= INT_MAX)");
		
		// duplicate verif
		if (std::find(_vector.begin(), _vector.end(), value) != _vector.end())
			throw std::runtime_error("Duplicate number detected");
		
		_vector.push_back(static_cast<int>(value));
		_deque.push_back(static_cast<int>(value));
	}
}


std::vector<size_t> PmergeMe::generateJacobsthalSequence(size_t minCount) 
{
	std::vector<size_t> indexSequence;
	
	if (minCount == 0) // no min to insert
		return indexSequence;

	size_t	a = 1, b = 1;
	indexSequence.push_back(1);
	
	while (true) 
	{
		size_t	next = a + 2 * b;
		
		if (next > minCount)
			break;

		indexSequence.push_back(next);
		a = b;
		b = next;
	}

	// adding missing index
	for (size_t i = 1; i <= minCount; ++i) 
	{
		if (std::find(indexSequence.begin(), indexSequence.end(), i) == indexSequence.end())
			indexSequence.push_back(i);
	}
	
	return (indexSequence);
}


template <typename T>
void PmergeMe::binaryInsert(T &container, int value) 
{
	typename T::iterator it = std::lower_bound(container.begin(), container.end(), value);
	container.insert(it, value);
}


void PmergeMe::mergeInsertVector(std::vector<int> &data) 
{
	if (data.size() <= 1) return;

	std::vector<int> mainChain;
	std::vector<int> minsToInsert;

	// 1. Pair creation
	for (size_t i = 0; i < data.size() - 1; i += 2) 
	{
		if (data[i] > data[i + 1]) 
		{
			mainChain.push_back(data[i]);
			minsToInsert.push_back(data[i + 1]);
		}
		else 
		{
			mainChain.push_back(data[i + 1]);
			minsToInsert.push_back(data[i]);
		}
	}

	// handling last element if odd sequence
	if (data.size() % 2 != 0)
		minsToInsert.push_back(data.back());

	// 2. Recursive sorting
	mergeInsertVector(mainChain);

	// 3. Jacobsthal insertion
	std::vector<size_t> jacobsthalSequence = generateJacobsthalSequence(minsToInsert.size());
	for (size_t i = 0; i < jacobsthalSequence.size(); ++i) 
	{
		if (jacobsthalSequence[i] - 1 < minsToInsert.size())
			binaryInsert(mainChain, minsToInsert[jacobsthalSequence[i] - 1]);
	}

	// replacing original chain zith mainChain (sorted) 
	data = mainChain;
}


void PmergeMe::mergeInsertDeque(std::deque<int> &data)
{
	if (data.size() <= 1) return;

	std::deque<int> mainChain;
	std::vector<int> minsToInsert;

	// 1. Pair creation
	for (size_t i = 0; i < data.size() - 1; i += 2) 
	{
		if (data[i] > data[i + 1]) 
		{
			mainChain.push_back(data[i]);
			minsToInsert.push_back(data[i + 1]);
		} 
		else 
		{
			mainChain.push_back(data[i + 1]);
			minsToInsert.push_back(data[i]);
		}
	}

	// handling last element if odd sequence
	if (data.size() % 2 != 0) 
		minsToInsert.push_back(data.back());

	// 2. Recursive sorting
	mergeInsertDeque(mainChain);
	
	// 3. Jacobsthal insertion
	std::vector<size_t> jacobsthalSequence = generateJacobsthalSequence(minsToInsert.size());
	for (size_t i = 0; i < jacobsthalSequence.size(); ++i) 
	{
		if (jacobsthalSequence[i] - 1 < minsToInsert.size())
			binaryInsert(mainChain, minsToInsert[jacobsthalSequence[i] - 1]);
	}

	data = mainChain;
}


template <typename T>
void PmergeMe::printContainer(const T &container, const std::string &msg) const 
{
	std::cout << msg;

	for (size_t i = 0; i < container.size(); ++i) 
	{
		std::cout << container[i];
		if (i < container.size() - 1)
			std::cout << " ";
	}
	std::cout << std::endl;
}


void PmergeMe::sortAndDisplay() 
{
	if (_vector.empty()) 
	{
		std::cerr << RED << "Error: No numbers to sort" << RESET << std::endl;
		return ;
	}

	printContainer(_vector, "Before: ");
	
	// vector sorting with time measure
	clock_t startVec = clock();
	mergeInsertVector(_vector);
	clock_t endVec = clock();
	double timeVec = static_cast<double>(endVec - startVec) / CLOCKS_PER_SEC * 1000000;
	
	// deque sorting with time measure
	clock_t startDeq = clock();
	mergeInsertDeque(_deque);
	clock_t endDeq = clock();
	double timeDeq = static_cast<double>(endDeq - startDeq) / CLOCKS_PER_SEC * 1000000;
	
	printContainer(_vector, "After: ");
	
	// time display
	std::cout << GREEN << "Time to process a range of " << _vector.size() 
			  << " elements with std::vector: " 
			  << std::fixed << std::setprecision(5) << timeVec << " us" << RESET << std::endl;
			  
	std::cout << GREEN << "Time to process a range of " << _deque.size() 
			  << " elements with std::deque: " 
			  << std::fixed << std::setprecision(5) << timeDeq << " us" << RESET << std::endl;
}
