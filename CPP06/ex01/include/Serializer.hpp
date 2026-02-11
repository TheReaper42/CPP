/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 10:08:09 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/28 10:19:32 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>
#include <iostream>
#include <stdint.h>

typedef struct Data
{
	std::string	name;
	size_t		grade;
	Data		*next;
}	Data;

class Serializer
{
	private:
		//  Constructor
		Serializer();

		//  Copy constructors
		Serializer(const Serializer &copy);
		Serializer &operator=(const Serializer &copy);

		//  Destructor
		~Serializer();
	public:
		//  Main methods
		static	uintptr_t	serialize(Data *ptr);
		static 	Data		*unserialize(uintptr_t raw);
};