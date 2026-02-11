/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 15:08:12 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/27 14:55:58 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cctype>
#include <map>
#include <vector>

typedef struct Date
{
	int	year;
	int	month;
	int day;
}	Date;

class BitcoinExchange
{
	private:
		std::map <std::string, float> data;
		int	readFlag;
	public:
		//  Constructors
		BitcoinExchange();
		BitcoinExchange(const BitcoinExchange &copy);

		//  Destructor
		~BitcoinExchange();

		//  Overrided operator
		BitcoinExchange &operator=(const BitcoinExchange &copy);

		//  Main methods
		void	setData(std::string date, float value);
		void	readInput(std::string inputPath);
		bool	check_date(std::string &input);
		void	find_min_date();
		
		std::map<std::string, float> getData();
		std::vector<std::string> splitString(std::string str, char delimiter);
};