/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/26 10:49:24 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/11/26 10:51:51 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"


int main(int argc, char **argv)
{
	try
	{
		if (argc < 2)
			throw std::invalid_argument("Error: programm requires at least on number");
		
		PmergeMe sorter(argv, argc);
		sorter.sortAndMeasureTime();
	}
	catch(const std::exception &e)
	{
		std::cerr << e.what() << '\n';
		return (1);
	}
	
	return (0);
}