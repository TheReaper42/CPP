/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 13:36:35 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/22 10:10:07 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern()
{
	std::cout << "Default Intern constructor called" << std::endl;
}

Intern::Intern(const Intern &copy)
{
	std::cout << "Intern copy costructor called" << std::endl;
	*this = copy;
}

Intern &Intern::operator=(const Intern &copy)
{
	std::cout << "Intern copy assignment operator called" << std::endl;
	if (this == &copy)
		return (*this);
	
	return (*this);
}

Intern::~Intern()
{
	std::cout << "Intern destructor called" << std::endl;
}

AForm	*Intern::makeForm(std::string form, std::string target)
{
	int	form_type;

	form_type = getFormType(form);
	switch (form_type)
	{
		case 0:
			std::cout << "Intern creates RobotomyRequestForm" << std::endl;
			return (new RobotomyRequestForm(target));
			break;
		case 1:
			std::cout << "Intern creates ShrubberyCreationForm" << std::endl;
			return (new ShrubberyCreationForm(target));
			break;
		case 2:
			std::cout << "Intern creates PresidentialPardonForm" << std::endl;
			return (new PresidentialPardonForm(target));
			break;
		default:
			std::cout << "\033[33mIntern can't create form " << form << "\033[0m" <<  std::endl;
			break;
	}
	return NULL;
}

int		Intern::getFormType(std::string form)
{
	std::string form_types[3] = {"RobotomyRequestForm",
								"ShrubberyCreationForm",
								"PresidentialPardonForm",};
	for (int i = 0; i < 3; i++)
	{
		if (form == form_types[i])
			return i;
	}
	return 3;
}