/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 10:47:30 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/06 11:23:19 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(): _size(0), _pos(0) // You will not use this anyway
{
	std::cout << "Default Span constructor called" << std::endl;
}

Span::Span(unsigned int N): _size(N), _pos(0)
{
	std::cout << "Span with size " << this->getSize() << " has been created" << std::endl;
	this->_storage.reserve(this->getSize());
}

Span::Span(const Span &copy)
{
	std::cout << "Span copy constructor called" << std::endl;
	*this = copy;
}

Span::~Span()
{
	std::cout << "Span destructor called" << std::endl;
}

Span	&Span::operator=(const Span &copy)
{
	std::cout << "Span assignation operator called" << std::endl;
	if (this == &copy)
		return *this;

	return *this;
}

void	Span::addNumber(int number)
{
	if ((this->_pos != 0 && this->_storage.empty() == true) || this->_storage.max_size() < this->getSize())
		throw (Span::VectorInvalidException());
	if (this->getPos() + 1 > this->getSize())
		throw (Span::LimitReachedException());
	else
	{
		this->_pos++;
		this->_storage.push_back(number);
	}
}

void	Span::addMoreNumbers(unsigned int range, time_t seed)
{
	srand(seed);
	for (size_t i = 0; i < range; i++)
	{
		try
		{
			addNumber(rand());
		}
		catch(const std::exception& e)
		{
			std::cerr << e.what() << '\n';
		}
	}
}

int				Span::shortestSpan() const
{
	if (this->_pos == 1 || this->_storage.size() == 1)
		throw (Span::OnlyOneElementEception());
	
	std::vector<int> vec(this->_storage);

	std::sort(vec.begin(), vec.end());

	int ret = INT_MAX;
	std::vector<int>::iterator it = vec.begin();
	std::vector<int>::iterator it_next = vec.begin() + 1;
	while (it_next != vec.end())
	{
		if (*it_next - *it < ret)
			ret = *it_next - *it;
		++it_next;
		++it;
	}
	return (ret);
}

int				Span::longestSpan() const
{
	if (this->_pos == 1 || this->_storage.size() == 1)
		throw (Span::OnlyOneElementEception());
	
	std::vector<int> vec(this->_storage);
	int lowest, highest;
	
	std::sort(vec.rbegin(), vec.rend());
	highest = *vec.begin();
	lowest = *vec.end();

	return (highest - lowest);
}

unsigned int	Span::getSize() const
{
	return (this->_size);
}

unsigned int	Span::getPos() const
{
	return (this->_pos);
}

const char	*Span::LimitReachedException::what() const throw()
{
	return("Error: Limit of storage already reached");
}

const char	*Span::VectorInvalidException::what() const throw()
{
	return ("Error: Invalid or broken vector");
}

const char *Span::OnlyOneElementEception::what() const throw()
{
	return ("Error: Needed at least two numbers to get a span");
}