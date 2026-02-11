/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 10:01:35 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/26 10:55:39 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <list>
#include <deque>
#include <string>
#include <sstream>
#include <stdexcept>
#include <ctime>
#include <iomanip>

class PmergeMe
{
	private:
	//  Private members
		std::deque<int> numbersDeque;
		std::list<int> numbersList;

	//  Private Functions
		std::list<int> merge(const std::deque<int> &left, const std::deque<int> &right) const;
		std::list<int> fordJohnsonSortDeque(std::deque<int> &nums) const;
		std::list<int> fordJohnsonSortList(std::list<int> &nums) const;
	public:
	//  Constructors
		PmergeMe();
		PmergeMe(char **argv, int argc);
		PmergeMe(const PmergeMe &copy);

	//  Destructor
		~PmergeMe();

	//  Overrided Operator
		PmergeMe &operator=(const PmergeMe &copy);
	
	//  Public function
		void	sortAndMeasureTime();
};