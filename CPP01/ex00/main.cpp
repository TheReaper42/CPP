/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 10:25:27 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/18 10:55:39 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	Zombie Jack("Jack");
	Jack.announce();
	Zombie *Joe = newZombie("Joe");
	Joe->announce();
	randomChump("Frank");
	delete Joe;
}
