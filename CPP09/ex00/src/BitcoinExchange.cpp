/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 15:17:45 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/28 10:24:01 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

const char *WHITESPACE = " \t\n\r";
Date min_date;

BitcoinExchange::BitcoinExchange()
{
	this->readFlag = 1;
	std::ifstream file("data.csv");
	if (!file.is_open())
	{
		this->readFlag = 0;
		return;
	}
	std::string line;
	while(std::getline(file, line))
	{
		size_t pos = line.find(',');
		if (pos == std::string::npos)
		{
			std::cerr << "Error: Invalid Parameter" << std::endl;
			continue;
		}
		std::string date = line.substr(0, pos);
		double value;
		try
		{
			std::stringstream(line.substr(pos + 1)) >> value;
		}
		catch(const std::exception& e)
		{
			(void)e;
			std::cerr << "Error: could not parse value" << std::endl;
			continue;
		}
		this->setData(date, value);
	}
	find_min_date();
	file.close();
}

BitcoinExchange::~BitcoinExchange()
{
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &copy)
{
	*this = copy;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &copy)
{
	this->data = copy.data;
	return (*this);
}

static std::string &ltrim(std::string &s)
{
	s.erase(0, s.find_first_not_of(WHITESPACE));
	return s;
}

static std::string &rtrim(std::string &s)
{
	s.erase(s.find_last_not_of(WHITESPACE) + 1);
	return s;
}

static std::string &trim(std::string &s)
{
	return ltrim(rtrim(s));
}

void BitcoinExchange::setData(std::string date, float value)
{
	this->data.insert(std::make_pair(date, value));
}

std::map<std::string, float> BitcoinExchange::getData()
{
	return (this->data);
}

void BitcoinExchange::find_min_date()
{
	std::map<std::string, float>::iterator it = data.begin();
	std::string date = it->first;
	size_t pos = date.find("-");
	std::stringstream(date.substr(0, pos + 1)) >> min_date.year;
	std::stringstream(date.substr(pos + 1, pos + 3)) >> min_date.month;
	std::stringstream(date.substr(pos + 5, pos + 7)) >> min_date.day;
}

std::vector<std::string> BitcoinExchange::splitString(std::string str, char delimiter)
{
	std::vector<std::string> substrings;
	std::string substring = "";
	for (size_t i = 0; i < str.length(); i++)
	{
		if (str[i] != delimiter)
			substring += str[i];
		else
		{
			substrings.push_back(substring);
			while (str[i] == delimiter)
				i++;
			i--;
			substring = "";
		}
	}
	substrings.push_back(substring);
	return substrings;
}

void BitcoinExchange::readInput(std::string inputPath)
{
	int i = 0;
	std::stringstream ss;
	std::ifstream file(inputPath.c_str());
	float value;
	if (!file.is_open())
	{
		this->readFlag = -1;
		return;
	}
	std::string line;
	std::vector<std::string> vectorLine;
	while(std::getline(file, line))
	{
		if (i == 0)
		{
			i = 1;
			continue;
		}
		vectorLine = this->splitString(line, '|');
		if (vectorLine[1].length() == 0 || vectorLine.size() < 2 || !check_date(vectorLine[0]))
		{
			std::cout << "Error: bad input => " << vectorLine[0] << std::endl;
			continue;
		}
		std::map<std::string, float>::iterator it = this->data.upper_bound(trim(vectorLine[0]));
		if (it != this->data.end())
		{
			std::pair<std::string, float> p = *(--it);
			try
			{
				std::stringstream(vectorLine[1]) >> value;
				if (value > 1000)
					std::cout << "Error: too large number" << std::endl;
				else if (value < 0)
					std::cout << "Error: not a positive number" << std::endl;
				else
					std::cout << vectorLine[0] << " => " << vectorLine[1] << " = " << value * p.second << std::endl;
			}
			catch(const std::exception& e)
			{
				(void)e;
				std::cout << "Error: input is not a number" << std::endl;
				continue;
			}
			
		}
	}
	file.close();
}

bool	BitcoinExchange::check_date(std::string &input)
{
	if (input.size() != 11 || input[4] != '-' || input[7] != '-')
        return false;
	
	for (int i = 0; i < 4; ++i)
    {
        if (!isdigit(input[i]))
            return false;
    }

	for (int i = 5; i < 7; ++i)
    {
        if (!isdigit(input[i]))
            return false;
    }

	for (int i = 8; i < 10; ++i)
    {
        if (!isdigit(input[i]))
            return false;
    }

	Date input_date;
	size_t pos = input.find("-");
	std::stringstream(input.substr(0, pos + 1)) >> input_date.year;
	std::stringstream(input.substr(pos + 1, pos + 3)) >> input_date.month;
	std::stringstream(input.substr(pos + 4, pos + 7)) >> input_date.day;

	if (input_date.month < 1 || input_date.month > 12)
		return false;

	if (input_date.day < 1 || input_date.day > 31)
		return false;

	if (input_date.month == 2)
	{
		bool isLeap = (input_date.year % 4 == 0 && input_date.year % 100 != 0) || (input_date.year % 400 == 0);

		if (input_date.day > 29 || (input_date.day == 29 && !isLeap))
			return false;
	}
	else if (input_date.month == 4 || input_date.month == 6 || input_date.month == 9 || input_date.month == 11)
	{
		if (input_date.day > 30)
			return false;
	}
	
	if (min_date.year > input_date.year)
		return false;
	else if (min_date.year == input_date.year)
	{
		if (min_date.month > input_date.month)
			return false;
		else if (min_date.month == input_date.month)
		{
			if (min_date.day > input_date.day)
				return false;
		}
	}

	return true;
}