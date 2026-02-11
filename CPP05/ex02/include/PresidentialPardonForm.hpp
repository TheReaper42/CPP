/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 11:33:15 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:36:18 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	private:
		std::string target;
	public:
		//  Constructors
		PresidentialPardonForm();
		PresidentialPardonForm(std::string target);
		
		//  Copy constructors
		PresidentialPardonForm(const PresidentialPardonForm &copy);
		PresidentialPardonForm &operator=(const PresidentialPardonForm &copy);

		// Destructor
		~PresidentialPardonForm();

		// Unique Methods
		int			execute(const Bureaucrat &executor) const;

		// Getter
		std::string		getTarget(void) const;
};

std::ostream &operator<<(std::ostream &o, PresidentialPardonForm &a);