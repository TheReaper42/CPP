/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 12:32:29 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/20 12:52:07 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));
	
	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	
	std::cout << b << std::endl;

	/* Extra tests */
	// std::cout << b+(2) << std::endl;
	// std::cout << b-(2) << std::endl;
	// std::cout << b/(2) << std::endl;
	// std::cout << b*(2) << std::endl;
	// std::cout << (b==(b)) << std::endl;
	// std::cout << (b!=(b)) << std::endl;
	// std::cout << (b>=(a)) << std::endl;
	// std::cout << (b<=(b)) << std::endl;
	// std::cout << (b<(a)) << std::endl;
	// std::cout << (b>(a)) << std::endl;
	// std::cout << Fixed::min(a, b) << std::endl;
	
	std::cout << Fixed::max(a, b) << std::endl;
	return 0;
}
