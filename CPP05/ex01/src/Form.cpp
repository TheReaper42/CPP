/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 11:00:47 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:34:33 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"

Form::Form(): name("default"), is_signed(false), sign_grade(150), exec_grade(150)
{
	std::cout << "Default Form constructor is called" << std::endl;
}

Form::Form(std::string name): name(name), is_signed(false), sign_grade(150), exec_grade(150)
{
	std::cout << "Form with name " << name << " has been created" << std::endl;
}

Form::Form(int sign_grade, int exec_grade): name("default"), is_signed(false), sign_grade(sign_grade), exec_grade(exec_grade)
{
	std::cout << "Trying to create form with sign grade " << sign_grade << \
				" and exec grade " << exec_grade << std::endl;
	const int i = this->getSignGrade();
	const int j = this->getExecGrade();
	if (i > 150 || j > 150)
		throw(Form::GradeTooLowException());
	else if (i < 1 || j < 1)
		throw(Form::GradeTooHighException());
	else
		std::cout << "Form with sign grade " << this->sign_grade << " and exec_grade " << \
					this->exec_grade << "has been created" << std::endl;
}

Form::Form(std::string name, int sign_grade, int exec_grade): name(name), is_signed(false), sign_grade(sign_grade), exec_grade(exec_grade)
{
	std::cout << "Trying to create form with name " << name << " sign grade " << sign_grade << \
				" and exec grade " << exec_grade << std::endl;
	const int i = this->getSignGrade();
	const int j = this->getExecGrade();
	if (i > 150 || j > 150)
		throw(Form::GradeTooLowException());
	else if (i < 1 || j < 1)
		throw(Form::GradeTooHighException());
	else
		std::cout << "Form with sign name " << this->name << " sign grade " << this->sign_grade << " and exec grade " << \
					this->exec_grade << " has been created" << std::endl;
}

Form::Form(const Form &copy): name(copy.getName()), is_signed(false), sign_grade(copy.getSignGrade()), exec_grade(copy.getExecGrade())
{
	std::cout << "Form copy costructor called" << std::endl;
	*this = copy;
}

Form &Form::operator=(const Form &copy)
{
	std::cout << "Form copy assignment operator called" << std::endl;
	if (this == &copy)
		return *this;
	
	return (*this);
}

Form::~Form()
{
	std::cout << "Form destructor called" << std::endl;
}

void			Form::beSigned(Bureaucrat &crat)
{
	if ((int)crat.getGrade() > this->getSignGrade())
		throw(Form::GradeTooLowException());
	else if (this->getIsSigned() == "false")
	{
		this->is_signed = true;
		std::cout << "Form " << this->getName() << " was signed by " << crat.getName() << std::endl;
	}
	else
		std::cout << "Form " << this->getName() << " is already signed" << std::endl;	
}

std::string		Form::getName(void) const
{
	return (this->name);
}

std::string		Form::getIsSigned(void) const
{
	if (this->is_signed)
		return ("true");
	return ("false");
}

bool			Form::getIsSignedBool(void) const
{
	return (this->is_signed);
}

int				Form::getSignGrade(void) const
{
	return (this->sign_grade);
}

int				Form::getExecGrade(void) const
{
	return (this->exec_grade);
}


const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade is too low!");
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade is too high!");
}

std::ostream &operator<<(std::ostream &o, Form &a)
{
	o << "Form " << a.getName() <<
	":\n\tsign-grade:\t" << a.getSignGrade() <<
	"\n\texec-grade:\t" << a.getExecGrade() <<
	"\n\tis signed:\t" << a.getIsSigned() <<
	std::endl;
	return (o);
}