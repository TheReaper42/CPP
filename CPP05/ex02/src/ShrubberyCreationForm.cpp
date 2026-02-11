/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 11:42:36 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:36:16 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"


ShrubberyCreationForm::ShrubberyCreationForm(): AForm("ShruberryCreationForm", 145, 137), target("default")
{
	std::cout << "Default ShruberyCreationForm constuctor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target): AForm("ShruberryCreationForm", 145, 137), target(target)
{
	std::cout << "ShruberyCreationForm with target " << this->target << " has been created" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &copy): AForm(copy)
{
	std::cout << "ShrubberyCreationForm copy costructor called" << std::endl;
	*this = copy;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &copy)
{
	std::cout << "ShrubberyCreationForm copy assignment operator called" << std::endl;
	this->target = copy.target;
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}

int	ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->getExecGrade())
		throw (AForm::GradeTooLowException());
	else if (this->getIsSigned() == "false")
		throw (AForm::FormNotSignedException());
	else
	{
		std::ofstream outfile(this->getTarget().append("_shrubbery").c_str());
		
		for (int i = 0; i <= 5; i++)
		{
			outfile <<
			"        ccee88oo" << std::endl <<
			"  C8O8O8Q8PoOb o8oo" << std::endl <<
			" dOB69QO8PdUOpugoO9bD" << std::endl <<
			"CgggbU8OU qOp qOdoUOdcb" << std::endl <<
			"    6OuU  /p u gcoUodpP" << std::endl <<
			"       \\/  /douUP" << std::endl <<
			"         \\////" << std::endl <<
			"          |||||" << std::endl <<
			"          |||||" << std::endl <<
			"          |||||" << std::endl <<
			"          |||||" << std::endl <<
			std::endl;
		}
		outfile.close();
		return 1;
	}
}

std::string ShrubberyCreationForm::getTarget(void) const
{
	return (this->target);
}

std::ostream &operator<<(std::ostream &o, ShrubberyCreationForm &a)
{
	o << "Form " << a.getName() <<
	":\n\tsign-grade:\t" << a.getSignGrade() <<
	"\n\texec-grade:\t" << a.getExecGrade() <<
	"\n\tis signed:\t" << a.getIsSigned() <<
	std::endl;
	return (o);
}
