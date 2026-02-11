/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/24 10:58:12 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/24 11:46:14 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void):name("default"), hit_points(10), energy(10), attack_damage(0)
{
	std::cout << "ClapTrap constcructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name): name(name), hit_points(10), energy(10), attack_damage(0)
{
	std::cout << "ClapTrap " << this->name << " created." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
	std::cout << "Claptrap copy constructor called" << std::endl;
	*this = copy;
}

ClapTrap	&ClapTrap::operator=(const ClapTrap &copy)
{
	std::cout << "Claptrap copy assignment operator called" << std::endl;
	this->name = copy.name;
	this->hit_points = copy.hit_points;
	this->energy = copy.energy;
	this->attack_damage = copy.attack_damage;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "Claptrap destructor called" << std::endl;
}

void	ClapTrap::attack(const std::string &target)
{
	if (this->hit_points == 0)
		std::cout << "ClapTrap " << this->name << " has no hit points" << std::endl;
	else if (this->energy == 0)
		std::cout << "ClapTrap " << this->name << " has no energy points" << std::endl;
	else 
	{
		std::cout << "ClapTrap " <<  this->name << " attacks " << target << \
					", causing " << this->attack_damage << " points of damage!" << std::endl;
		this->energy--;
	}
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hit_points != 0)
		std::cout << "ClapTrap " << this->name  << " lost " << amount << \
				" hit points" << std::endl;
	else 
		std::cout << "ClapTrap " << this->name << " can't be more dead then now" << std::endl;
	if (this->hit_points < (int)amount)
		this->hit_points = 0;
	else
		this->hit_points = this->hit_points - amount;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hit_points == 0)
		std::cout << "ClapTrap " << this->name << " has no hit points" << std::endl;
	else if (this->energy == 0)
		std::cout << "ClapTrap " << this->name << " has no energy points" << std::endl;
	else
	{
		std::cout << "ClapTrap " << this->name << " healed " << amount << \
					" of hit points." << std::endl;
		this->energy--;
		this->hit_points = this->hit_points + amount;
	}
}
