/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/31 14:24:53 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/31 14:52:55 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

template <typename T>

class Array
{
	private:
		T				*_array;
		unsigned int	_size;
	public:
		//  Constructors
		Array(): _size(0)
		{
			std::cout << "Default constructor called: created empty array of size 0" << std::endl;
			this->_array = new T[this->_size];
		}
		
		Array(unsigned int n): _size(n)
		{
			std::cout << "Constructor for an Array of size " << n << " called" << std::endl;
			this->_array = new T[this->_size];
		}

		Array(const Array &copy): _size(copy.size())
		{
			std::cout << "Copy constructor called" << std::endl;
			this->_array = NULL;
			*this = copy;
		}
		
		//  Deconstructors
		~Array()
		{
			if (this->_array != NULL)
				delete[] this->_array;
		}
		
		//  Overloaded operators
		Array &operator=(const Array &copy)
		{
			if (this->_array != NULL)
				delete[] this->_array;
			if (copy.size() != 0)
			{
				this->_size = copy.size();
				this->_array = new T[this->_size];
				for (unsigned int i = 0; i < this->size(); i++)
					this->_array[i] = copy._array[i];
			}
			return (*this);
		}

		T &operator[](unsigned int index)
		{
			if (index >= this->_size || this->_array == NULL)
			{
				std::cout << "index: " << index << std::endl;
				throw Array<T>::InvalidIndexException();
			}
			return (this->_array[index]);
		}

		//  Exception
		class InvalidIndexException : public std::exception
		{
			public:
				virtual const char	*what() const throw();
		};

		unsigned int size() const
		{
			return (this->_size);
		}		
		
	
};

template <typename T>
const char	*Array<T>::InvalidIndexException::what() const throw()
{
	return ("Error: Invalid index");
}