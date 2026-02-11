/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 13:29:42 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/17 13:41:15 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class AForm;

class Intern
{
	private:
		int getFormType(std::string form);
	public:
		//  Constructor
		Intern();

		//  Copy constructors
		Intern(const Intern &copy);
		Intern &operator=(const Intern &copy);
		
		//  Destructor
		~Intern();

		//  Unique methods
		AForm	*makeForm(const std::string form, const std::string target);
};