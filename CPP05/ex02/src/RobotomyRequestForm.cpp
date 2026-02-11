/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 11:42:36 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/15 12:24:38 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"


RobotomyRequestForm::RobotomyRequestForm(): AForm("RobotomyRequestForm", 72, 45), target("default")
{
	std::cout << "Default RobotomyRequestFormForm constuctor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(std::string target): AForm("RobotomyRequestForm", 72, 45), target(target)
{
	std::cout << "RobotomyRequestForm with target " << this->target << " has been created" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &copy): AForm(copy)
{
	std::cout << "RobotomyRequestForm copy costructor called" << std::endl;
	*this = copy;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &copy)
{
	std::cout << "RobotomyRequestForm copy assignment operator called" << std::endl;
	this->target = copy.target;
	return *this;
}

RobotomyRequestForm::~RobotomyRequestForm()
{
	std::cout << "RobotomyRequestForm destructor called" << std::endl;
}

static int fail = 0;

int	RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->getExecGrade())
		throw (AForm::GradeTooLowException());
	else if (this->getIsSigned() == "false")
		throw (AForm::FormNotSignedException());
	else if (fail++ % 2)
	{
		std::cout << "Ha-ha drill goes 'BRRRRRRRRR'\n" << this->getTarget() << " robotomized" << std::endl;
		return 1;
	}
	else
	{
		std::cout << "Robotomy failed" << std::endl;
		return 1;
	}	
}

std::string RobotomyRequestForm::getTarget(void) const
{
	return (this->target);
}

std::ostream &operator<<(std::ostream &o, RobotomyRequestForm &a)
{
	o << "Form " << a.getName() <<
	":\n\tsign-grade:\t" << a.getSignGrade() <<
	"\n\texec-grade:\t" << a.getExecGrade() <<
	"\n\tis signed:\t" << a.getIsSigned() <<
	std::endl;
	return (o);
}
