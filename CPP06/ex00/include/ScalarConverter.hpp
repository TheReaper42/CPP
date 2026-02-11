/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 11:25:07 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/24 13:31:23 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include <limits>
#include <climits>
#include <cstdlib>
#include <cstring>
#include <cctype>

#define NAN_INF 1
#define ERROR 2
#define CHAR 3
#define INT 4
#define FLOAT 5
#define DOUBLE 6

class ScalarConverter
{
	private:
		std::string _input;
		int _type;
		char _char;
		int _int;
		float _float;
		double _double;
		
		// Constructor
		ScalarConverter();

		//  Methods
		int checkInput(void);
		void convertInput(void);

		void fromChar(void);
		void fromInt(void);
		void fromFloat(void);
		void fromDouble(void);
		
		void printOutput(void) const;
		
		//  Getters
		std::string getInput(void) const;
		int getType(void) const;
		char getChar(void) const;
		int getInt(void) const;
		float getFloat(void) const;
		double getDouble(void) const;

		//  Setter
		void setInput(std::string input);

		//  Destructor
		~ScalarConverter();

		//  Copy constructors
		ScalarConverter(const ScalarConverter &copy);
		ScalarConverter &operator=(const ScalarConverter &copy);
	public:		
		//  Convert Method
		static void convert(const std::string input);
		
		class ErrorException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};
