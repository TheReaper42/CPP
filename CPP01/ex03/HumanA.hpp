/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 11:28:27 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/18 11:55:11 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP

# define HUMANA_HPP

#include "Weapon.hpp"

class HumanA
{
private:
	Weapon	&weapon;
	std::string	name;
public:
	HumanA(std::string given_name, Weapon &given_weapon);
	~HumanA();
	void	attack(void);
	void	setWeapon(Weapon new_weapon);
};

#endif
