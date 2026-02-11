/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:26:28 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/18 10:40:40 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

RPN::RPN()
{
}

RPN::~RPN()
{
}

RPN::RPN(std::stack<double> numbers)
{
	this->_numbers = numbers;
}

RPN::RPN(const RPN &copy)
{
	*this = copy;
}

RPN &RPN::operator=(const RPN &copy)
{
	this->_numbers = copy._numbers;
	return (*this);
}

void RPN::calculate(std::string input)
{
	for (size_t i = 0; i < input.size(); i++)
	{
		char c = input[i];
		
		if (c == ' ')
			continue; // whitespace skip
		else if (isdigit(c))
		{
			double number = c - '0';
			_numbers.push(number); // turn c into int and push into stack
		}
		else if (c == '+' && _numbers.size() >= 2)
		{
			double b = _numbers.top();
			_numbers.pop();
			double a = _numbers.top();
			_numbers.pop();
			_numbers.push(a + b); // RPN: a b + = a + b
		}
		else if (c == '-' && _numbers.size() >= 2)
		{
			double b = _numbers.top();
			_numbers.pop();
			double a = _numbers.top();
			_numbers.pop();
			_numbers.push(a - b); // RPN: a b - = a - b
		}
		else if (c == '*' && _numbers.size() >= 2)
		{
			double b = _numbers.top();
			_numbers.pop();
			double a = _numbers.top();
			_numbers.pop();
			_numbers.push(a * b); // RPN: a b * = a * b
		}
		else if (c == '/' && _numbers.size() >= 2)
		{
			double b = _numbers.top();
			_numbers.pop();
			double a = _numbers.top();
			_numbers.pop();
			_numbers.push(a / b); // RPN: a b / = a / b
		}
		else
		{
			std::cout << "No such operand or whatever you typed" << std::endl;
			return;
		}
	}

	if (_numbers.size() == 1)
	{
		double result = _numbers.top();
		_numbers.pop();
		std::cout << "Result: " << result << std::endl;
	}
	else
	{
		std::cout << "No such operand or whatever you typed" << std::endl;
	}
}