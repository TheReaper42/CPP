/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:22:43 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/18 10:38:43 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <stack>

class RPN
{
	private:
		std::stack<double> _numbers;
	public:
		//  Constructors
		RPN();
		RPN(std::stack<double> numbers);
		RPN(const RPN &copy);

		//  Destructor
		~RPN();
		
		//  Overrided operator
		RPN &operator=(const RPN &copy);
		
		//  Unique functions
		void calculate(std::string input);		
};