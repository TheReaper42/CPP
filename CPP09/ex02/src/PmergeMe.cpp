/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 10:23:01 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/26 11:04:58 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{
}

PmergeMe::~PmergeMe()
{
}

PmergeMe::PmergeMe(const PmergeMe &copy)
{
	*this = copy;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &copy)
{
	this->numbersDeque = copy.numbersDeque;
	this->numbersList = copy.numbersList;
	return (*this);
}

PmergeMe::PmergeMe(char **argv, int argc)
{
	for (int i = 1; i < argc; ++i)
	{
		std::stringstream ss(argv[i]);
		int value;
		if (!(ss >> value) || value < 0)
			throw std::invalid_argument("Error: all arguments must be positive numbers");
		numbersDeque.push_back(value);
		numbersList.push_back(value);
	}
}

std::list<int> PmergeMe::merge(const std::deque<int> &left, const std::deque<int> &right) const
{
	std::list<int> result;
	std::deque<int>::const_iterator itLeft = left.begin();
	std::deque<int>::const_iterator itRight = right.begin();

	while (itLeft != left.end() && itRight != right.end())
	{
		if (*itLeft < *itRight)
			result.push_back(*itLeft++);
		else
			result.push_back(*itRight++);
	}

	while (itLeft != left.end())
	{
		result.push_back(*itLeft++);
	}
	while (itRight != right.end())
	{
		result.push_back(*itRight++);
	}
	return result;
}

std::list<int> PmergeMe::fordJohnsonSortDeque(std::deque<int> &nums) const
{
	if (nums.size() <= 1)
		return std::list<int>(nums.begin(), nums.end());
	
	std::deque<int> left(nums.begin(), nums.begin() + nums.size() / 2);
	std::deque<int> right(nums.begin() + nums.size() / 2, nums.end());

	std::list<int> sortedLeft = fordJohnsonSortDeque(left);
	std::list<int> sortedRight = fordJohnsonSortDeque(right);
	
	return merge(std::deque<int>(sortedLeft.begin(), sortedLeft.end()),
				std::deque<int>(sortedRight.begin(), sortedRight.end()));
}

std::list<int> PmergeMe::fordJohnsonSortList(std::list<int> &nums) const
{
	if (nums.size() <= 1)
		return nums;
	
	std::list<int> left, right;
	std::list<int>::iterator mid = nums.begin();
	std::advance(mid, nums.size() / 2);
	left.splice(left.begin(), nums, nums.begin(), mid);
	right.splice(right.begin(), nums, nums.begin(), nums.end());

	left = fordJohnsonSortList(left);
	right = fordJohnsonSortList(right);

	std::deque<int> leftDeque(left.begin(), left.end());
    std::deque<int> rightDeque(right.begin(), right.end());
    return merge(leftDeque, rightDeque);
}

void PmergeMe::sortAndMeasureTime()
{
	std::cout << "Before: ";
	for (std::deque<int>::iterator it = numbersDeque.begin(); it != numbersDeque.end(); ++it)
	{
		std::cout << *it << " ";
	}
	std::cout << std::endl;
	
	std::deque<int> tempDeque = numbersDeque;
	std::clock_t startDeque = std::clock();
	std::list<int> sortedDeque = fordJohnsonSortDeque(tempDeque);
	std::clock_t endDeque = std::clock();
	double timeDeque = static_cast<double>(endDeque - startDeque) / CLOCKS_PER_SEC;
	
	std::list<int> tempList = numbersList;
    std::clock_t startList = std::clock();
    std::list<int> sortedList = fordJohnsonSortList(tempList);
    std::clock_t endList = std::clock();
    double timeList = static_cast<double>(endList - startList) / CLOCKS_PER_SEC;
	

	std::cout << "After: ";
	for (std::list<int>::iterator it = sortedDeque.begin(); it != sortedDeque.end(); ++it)
	{
		std::cout << *it << " ";
	}
	std::cout << std::endl;

	std::cout << "Deque sort: " << std::fixed << std::setprecision(6) << timeDeque << " seconds" << std::endl;
	std::cout << "List sort: " <<  std::fixed << std::setprecision(6) << timeList << " seconds" << std::endl;
}
