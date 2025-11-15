/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorislaine <jorislaine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 14:52:23 by jlaine            #+#    #+#             */
/*   Updated: 2025/06/30 01:36:54 by jorislaine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/MutantStack.hpp"

void	testSubject(void)
{
    std::cout << BLINK << "[TEST] Subject" << RESET << std::endl;

    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << GREEN << "Top: " << mstack.top() << RESET << std::endl;

    mstack.pop();

    std::cout << GREEN << "Size after pop: " << mstack.size() << RESET << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();

    ++it;
    --it;
    while (it != ite)
    {
        std::cout << GREEN << *it << RESET << std::endl;
        ++it;
    }

    std::stack<int> s(mstack);
	std::cout << std::endl;
}


void	testEmptyStack(void)
{
	std::cout << BLINK << "[TEST] Empty stack" << RESET << std::endl;

	MutantStack<int>	mstack;
	
	if (mstack.begin() == mstack.end())
		std::cout << GREEN << "Stack's empty : iterators are equal" << RESET << std::endl << std::endl;
	else
		std::cout << RED << "Error: Iterators should be equal for empty stack" << std::endl;
}


void	testIterationAfterPop(void)
{
	std::cout << BLINK << "[TEST] Iteration after pop" << RESET << std::endl;

	MutantStack<int>	mstack;
	mstack.push(1);
	mstack.push(2);
	mstack.push(3);

	mstack.pop();
	
	for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); it++)
		std::cout << GREEN << *it << " " << RESET;

	std::cout << std::endl << std::endl;
}


void	testReverseIteration(void)
{
	std::cout << BLINK << "[TEST] Reverse iteration" << RESET << std::endl;

	MutantStack<int>	mstack;
	mstack.push(10);
	mstack.push(20);
	mstack.push(30);
	
	for (MutantStack<int>::reverse_iterator it = mstack.rbegin(); it != mstack.rend(); ++it)
		std::cout << GREEN << *it << " " << RESET;

	std::cout << std::endl << std::endl;
}


void	testDifferentTypes(void)
{
	std::cout << BLINK << "[TEST] Different types" << RESET << std::endl;

	MutantStack<std::string>	sstack;
	sstack.push("Hello");
	sstack.push("World");
	for (MutantStack<std::string>::iterator it = sstack.begin(); it != sstack.end(); it++)
		std::cout << GREEN << *it << " " << RESET << std::endl;

	MutantStack<float> fstack;
	fstack.push(3.14f);
	fstack.push(42.42f);
	for (MutantStack<float>::iterator it = fstack.begin(); it != fstack.end(); it++)
		std::cout << GREEN << *it << " " << RESET << std::endl;

	std::cout << std::endl;
}


void	testCopy(void)
{
	std::cout << BLINK << "[TEST] Copy" << RESET << std::endl;

	MutantStack<int> mstack;
	mstack.push(100);
	mstack.push(200);
	
	MutantStack<int> mstackCopy(mstack);
	mstackCopy.push(300);
	
	std::cout << GREEN << "Original stack:" << RESET << std::endl;
	for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); it++)
		std::cout << GREEN << *it << " " << RESET;
	std::cout << std::endl << std::endl;

	std::cout << GREEN << "Copy stack:" << RESET << std::endl;
	for (MutantStack<int>::iterator it = mstackCopy.begin(); it != mstackCopy.end(); it++)
		std::cout << GREEN << *it << " " << RESET;
	std::cout << std::endl << std::endl;
}


void	testComparisonWithList(void)
{
	std::cout << BLINK << "[TEST] Comparison with list" << RESET << std::endl;

	std::list<int> list;
	list.push_back(1);
	list.push_back(2);
	list.push_back(3);

	MutantStack<int> mstack;
	mstack.push(1);
	mstack.push(2);
	mstack.push(3);

	std::cout << GREEN << "List: ";
	for (std::list<int>::iterator it = list.begin(); it != list.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl << std::endl;

	std::cout << GREEN << "MutantStack: ";
	for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl << std::endl;

}


void	testConstIterators(void)
{
	std::cout << BLINK << "[TEST] Const iterators" << RESET << std::endl;

	MutantStack<int> mstack;
	mstack.push(1);
	mstack.push(2);
	
	MutantStack<int>::const_iterator it = mstack.begin();
	for (; it != mstack.end(); it++)
		std::cout << GREEN << *it << RESET << std::endl;

	std::cout << std::endl;
}


void	testLargeStack(void)
{
	std::cout << BLINK << "[TEST] Large stack" << RESET << std::endl;
	
	MutantStack<int> mstack;
	for (int i = 0; i < 1000; i++)
		mstack.push(i);

	std::cout << GREEN << "Size: " << mstack.size() << RESET << std::endl;
	std::cout << GREEN << "Top element: " << mstack.top() << RESET << std::endl;

	int count = 0;
    for (MutantStack<int>::iterator it = mstack.begin(); it != mstack.end() && count < 10; ++it, ++count)
        std::cout << GREEN << *it << " " << RESET;
    std::cout << "... " << std::endl;
}


int	main(void)
{
	testSubject();
	testEmptyStack();
	testIterationAfterPop();
	testReverseIteration();
	testDifferentTypes();
	testCopy();
	testComparisonWithList();
	testConstIterators();
	testLargeStack();

	return (0);
}