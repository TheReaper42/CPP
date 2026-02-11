/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/24 12:04:05 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/24 12:14:17 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap()
{
	this->hit_points = 100;
	this->energy = 50;
	this->attack_damage = 20;
	std::cout << "ScavTrap constcructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name): ClapTrap(name)
{
	this->hit_points = 100;
	this->energy = 50;
	this->attack_damage = 20;
	std::cout << "ScavTrap " << this->name << " created." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &copy): ClapTrap(copy)
{
	std::cout << "Scavtrap copy constructor called" << std::endl;
}

ScavTrap	&ScavTrap::operator=(const ScavTrap &copy)
{
	std::cout << "Scavtrap copy assignment operator called" << std::endl;
	this->name = copy.name;
	this->hit_points = copy.hit_points;
	this->energy = copy.energy;
	this->attack_damage = copy.attack_damage;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "Scavtrap destructor called" << std::endl;
}

void	ScavTrap::attack(const std::string &target)
{
	if (this->hit_points == 0)
		std::cout << "ScavTrap " << this->name << " has no hit points" << std::endl;
	else if (this->energy == 0)
		std::cout << "ScavTrap " << this->name << " has no energy points" << std::endl;
	else 
	{
		std::cout << "ScavTrap " <<  this->name << " attacks " << target << \
					", causing " << this->attack_damage << " points of damage!" << std::endl;
		this->energy--;
	}
}

void	ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << this->name << " now in Gate keeper mode" << std::endl;
}
