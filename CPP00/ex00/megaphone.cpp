/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 09:55:59 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/13 09:56:02 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(int argc, char *argv[]) 
{
	int	i = -1;
	int j = 0;

	if (argc < 2)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		while (argv[++j])
		{
			i = -1;
			while (argv[j][++i])
				std::cout << (char)std::toupper(argv[j][i]);
		}
	}
	std::cout << std::endl;
	return (0);
}