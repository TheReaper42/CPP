/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 10:29:19 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/06 11:10:49 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <exception>
#include <algorithm>
#include <vector>
#include <iterator>
#include <climits>

class Span
{
	private:
		std::vector<int>	_storage;
		unsigned int 		_size;
		unsigned int		_pos;

		Span();
	public:
		//  Constructors
		Span(unsigned int N);
		Span(const Span &copy);
		
		//  Destructor
		~Span();

		//  Overrride operator
		Span &operator=(const Span &copy);

		//  Member Functions
		void	addNumber(int number);
		void	addMoreNumbers(unsigned int range, time_t seed);
		int		shortestSpan() const;
		int		longestSpan() const;

		//  Getters
		unsigned int	getSize() const;
		unsigned int	getPos() const;

		class LimitReachedException: public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		class VectorInvalidException: public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		class OnlyOneElementEception: public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};
