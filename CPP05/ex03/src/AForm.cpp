/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 11:00:47 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:39:16 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(): name("default"), is_signed(false), sign_grade(150), exec_grade(150)
{
	std::cout << "Default AForm constructor is called" << std::endl;
}

AForm::AForm(std::string name): name(name), is_signed(false), sign_grade(150), exec_grade(150)
{
	std::cout << "AForm with name " << name << " has been created" << std::endl;
}

AForm::AForm(int sign_grade, int exec_grade): name("default"), is_signed(false), sign_grade(sign_grade), exec_grade(exec_grade)
{
	std::cout << "Trying to create AForm with sign grade " << sign_grade << \
				" and exec grade " << exec_grade << std::endl;
	const int i = this->getSignGrade();
	const int j = this->getExecGrade();
	if (i > 150 || j > 150)
		throw(AForm::GradeTooLowException());
	else if (i < 1 || j < 1)
		throw(AForm::GradeTooHighException());
	else
		std::cout << "AForm with sign grade " << this->sign_grade << " and exec_grade " << \
					this->exec_grade << "has been created" << std::endl;
}

AForm::AForm(std::string name, int sign_grade, int exec_grade): name(name), is_signed(false), sign_grade(sign_grade), exec_grade(exec_grade)
{
	std::cout << "Trying to create AForm with name " << name << " sign grade " << sign_grade << \
				" and exec grade " << exec_grade << std::endl;
	const int i = this->getSignGrade();
	const int j = this->getExecGrade();
	if (i > 150 || j > 150)
		throw(AForm::GradeTooLowException());
	else if (i < 1 || j < 1)
		throw(AForm::GradeTooHighException());
	else
		std::cout << "AForm with sign name " << this->name << " sign grade " << this->sign_grade << " and exec grade " << \
					this->exec_grade << " has been created" << std::endl;
}

AForm::AForm(const AForm &copy): name(copy.getName()), is_signed(false), sign_grade(copy.getSignGrade()), exec_grade(copy.getExecGrade())
{
	std::cout << "AForm copy costructor called" << std::endl;
	*this = copy;
}

AForm &AForm::operator=(const AForm &copy)
{
	std::cout << "AForm copy assignment operator called" << std::endl;
	if (this == &copy)
		return *this;
	
	return (*this);
}

AForm::~AForm()
{
	std::cout << "AForm destructor called" << std::endl;
}

void			AForm::beSigned(Bureaucrat &crat)
{
	if ((int)crat.getGrade() > this->getSignGrade())
		throw(AForm::GradeTooLowException());
	else if (this->getIsSigned() == "false")
	{
		this->is_signed = true;
		std::cout << "AForm " << this->getName() << " was signed by " << crat.getName() << std::endl;
	}
	else
		std::cout << "AForm " << this->getName() << " is already signed" << std::endl;	
}

std::string		AForm::getName(void) const
{
	return (this->name);
}

std::string		AForm::getIsSigned(void) const
{
	if (this->is_signed)
		return ("true");
	return ("false");
}

bool			AForm::getIsSignedBool(void) const
{
	return (this->is_signed);
}

int				AForm::getSignGrade(void) const
{
	return (this->sign_grade);
}

int				AForm::getExecGrade(void) const
{
	return (this->exec_grade);
}


const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Grade is too low!");
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Grade is too high!");
}

const char *AForm::FormNotSignedException::what() const throw()
{
	return ("Form is not signed!");
}

std::ostream &operator<<(std::ostream &o, AForm &a)
{
	o << "Form " << a.getName() <<
	":\n\tsign-grade:\t" << a.getSignGrade() <<
	"\n\texec-grade:\t" << a.getExecGrade() <<
	"\n\tis signed:\t" << a.getIsSigned() <<
	std::endl;
	return (o);
}
