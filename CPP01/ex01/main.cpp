/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 10:25:27 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/18 10:54:39 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	int	size = 5;
	Zombie *horde = zombieHorde(size, "Bruh");
	
	for (int i = 0; i < size; i++)
	{
		horde[i].announce();
	}
	delete [] horde;
}
