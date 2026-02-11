/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 11:33:15 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:37:28 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <fstream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
	private:
		std::string target;
	public:
		//  Constructors
		ShrubberyCreationForm();
		ShrubberyCreationForm(std::string target);
		
		//  Copy constructors
		ShrubberyCreationForm(const ShrubberyCreationForm &copy);
		ShrubberyCreationForm &operator=(const ShrubberyCreationForm &copy);

		// Destructor
		~ShrubberyCreationForm();

		// Unique Methods
		int			execute(const Bureaucrat &executor) const;

		// Getter
		std::string		getTarget(void) const;
};

std::ostream &operator<<(std::ostream &o, ShrubberyCreationForm &a);