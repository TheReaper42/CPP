/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:40:50 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/18 10:42:22 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

int main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Usage: /RPN <expression>" << std::endl;
		return 1;
	}

	std::string input = argv[1];
	RPN rpn;
	rpn.calculate(input);

	return 0;
}