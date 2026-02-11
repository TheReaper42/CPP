/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 09:59:07 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/18 10:47:34 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP

# define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
	private: 
	std::string	name;
	public:
		Zombie(std::string given_name);
		Zombie(void);
		~Zombie(void);
		void		announce(void);
		void		setName(std::string new_name);
};

Zombie	*zombieHorde(int N, std::string name);

#endif
