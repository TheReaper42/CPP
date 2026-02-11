/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 12:46:19 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:37:33 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(): name("default"), grade(150)
{
	std::cout << "Default Bureaucrat constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(std::string name): name(name), grade(150)
{
	std::cout << "Bureaucrat with name " << name << " has been created" << std::endl;
}

Bureaucrat::Bureaucrat(int grade): name("default")
{
	try
	{
		std::cout << "Trying to create bureaucrat with grade " << grade << std::endl;
		this->setGrade(grade);
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << "\033[33mConstructing failed: " << e.what() << std::endl <<
		"Grade now set to 1" << "\033[0m" << std::endl;
		this->setGrade(1);
	}
	catch(Bureaucrat::GradeTooLowException &e)
	{
		std::cerr << "\033[33mConstructing failed: " << e.what() << std::endl <<
		"Grade now set to 150" << "\033[0m" << std::endl;
		this->setGrade(150);
	}
	std::cout << "Bureaucrat with grade " << this->grade << " has been created" << std::endl;
}

Bureaucrat::Bureaucrat(std::string name, int grade): name(name)
{	
	try
	{
		std::cout << "Trying to create bureaucrat with name " << name << \
						" and grade " << grade << std::endl;
		this->setGrade(grade);
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << "\033[33mConstructing failed: " << e.what() << std::endl <<
		"Grade now set to 1" << "\033[0m" << std::endl;
		this->setGrade(1);
	}
	catch(Bureaucrat::GradeTooLowException &e)
	{
		std::cerr << "\033[33mConstructing failed: " << e.what() << std::endl <<
		"Grade now set to 150" << "\033[0m" << std::endl;
		this->setGrade(150);
	}
	std::cout << "Bureaucrat with name " << this->name << " and grade " << \
				this->grade << " has been created" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat &copy)
{
	std::cout << "Bureaucrat copy costructor called" << std::endl;
	*this = copy;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &copy)
{
	std::cout << "Bureaucrat copy assignment operator called" << std::endl;
	if (this == &copy)	
		return (*this);
	
	this->grade = copy.grade;
	return (*this);
}

Bureaucrat::~Bureaucrat()
{
	std::cout << "Bureaucrat destructor called" << std::endl;
}

void	Bureaucrat::setGrade(int grade)
{
	if (grade > 150)
		throw Bureaucrat::GradeTooLowException();
	else if (grade < 1)
		throw Bureaucrat::GradeTooHighException();
	else 
		this->grade = grade;
}

void	Bureaucrat::incrementGrade(void)
{
	try
	{
		std::cout << "Trying to increment " << this->name << "'s grade by 1" << std::endl;
		this->setGrade(this->grade - 1);
	}
	catch(Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << "\033[33mIncrementing failed" << e.what() << std::endl << "\033[0m" << std::endl;
	}
}

void	Bureaucrat::decrementGrade(void)
{
	try
	{
		std::cout << "Trying to decrement " << this->name << "'s grade by 1" << std::endl;
		this->setGrade(this->grade + 1);
	}
	catch(Bureaucrat::GradeTooLowException &e)
	{
		std::cerr << "\033[33mDecrementing failed" << e.what() << std::endl << "\033[0m" << std::endl;
	}
}

void	Bureaucrat::signForm(AForm &form)
{
	form.beSigned(*this);
}

void	Bureaucrat::executeForm(AForm const &form) const
{
	if (form.execute(*this))
		std::cout << this->name << " executed " << form.getName() << std::endl;
	else
		std::cout << "Execution of form failed" << std::endl;
}

std::string		Bureaucrat::getName(void)
{
	return (this->name);
}

int		Bureaucrat::getGrade(void) const
{
	return (this->grade);
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Grade is too low!");
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Grade is too high!");
}

std::ostream	&operator<<(std::ostream &str, Bureaucrat &a)
{
	str << "His name is " << a.getName() << ", and his grade is " << a.getGrade() << std::endl;
	return (str);	
}