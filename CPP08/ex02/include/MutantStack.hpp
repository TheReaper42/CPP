/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 14:43:59 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/07 14:51:53 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <stack>

template <class T>

class MutantStack: public std::stack<T>
{
	public:
		typedef std::stack<T> stack;
		typedef typename stack::container_type container;
		typedef typename container::iterator iterator;

		//  Constructors
		MutantStack() : stack()
		{
			std::cout << "Default Stack contructor called" << std::endl;
		}

		MutantStack(const stack &copy) : stack(copy)
		{
			std::cout << "Stack copy constructor called" << std::endl;
		}

		//  Deconstructor
		~MutantStack()
		{
			std::cout << "Stack deconstructor called" << std::endl;
		}

		//  Overaloaded operator
		stack &operator=(const stack &copy)
		{
			std::cout << "Stack overloaded operator called" << std::endl;
			if (*this != copy)
				*this = copy;
			return (*this);
		}

		iterator begin()
		{
			return (stack::c.begin());
		}

		iterator end()
		{
			return (stack::c.end());
		}
};