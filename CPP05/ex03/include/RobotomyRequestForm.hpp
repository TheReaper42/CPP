/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 11:33:15 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:37:26 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
	private:
		std::string target;
	public:
		//  Constructors
		RobotomyRequestForm();
		RobotomyRequestForm(std::string target);
		
		//  Copy constructors
		RobotomyRequestForm(const RobotomyRequestForm &copy);
		RobotomyRequestForm &operator=(const RobotomyRequestForm &copy);

		// Destructor
		~RobotomyRequestForm();

		// Unique Methods
		int			execute(const Bureaucrat &executor) const;

		// Getter
		std::string		getTarget(void) const;
};

std::ostream &operator<<(std::ostream &o, RobotomyRequestForm &a);