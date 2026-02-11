/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 10:13:40 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/28 10:17:10 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer()
{
	std::cout << "Default Serializer constructor called" << std::endl;
}

Serializer::Serializer(const Serializer &copy)
{
	std::cout << "Serializer copy constructor called" << std::endl;
	*this = copy;
}

Serializer &Serializer::operator=(const Serializer &copy)
{
	std::cout << "Serializer assignation operator called" << std::endl;
	if (this == &copy)
		return *this;

	return *this;
}

Serializer::~Serializer()
{
	std::cout << "Serializer deconstructor called" << std::endl;
}

uintptr_t	Serializer::serialize(Data *ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data		*Serializer::unserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data *>(raw));
}