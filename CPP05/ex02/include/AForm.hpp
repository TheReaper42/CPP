/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 16:23:50 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/15 11:23:55 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class AForm
{
	private:
		std::string const	name;
		bool is_signed;
		int const sign_grade;
		int const exec_grade;
	public:
		//  Constructors
		AForm();
		AForm(std::string name);
		AForm(int sign_grade, int exec_grade);
		AForm(std::string name, int sign_grade, int exec_grade);
		
		//  Copy constructors
		AForm(const AForm &copy);
		AForm &operator=(const AForm &copy);

		//  Destructor
		virtual ~AForm();
		
		// Unique Methods
		void 				beSigned(Bureaucrat &crat);
		int virtual			execute(Bureaucrat const &executor) const = 0;

		
		//  Getters
		std::string			getName() const;
		std::string			getIsSigned() const;
		bool				getIsSignedBool() const;
		int					getSignGrade() const;
		int					getExecGrade() const;
		
		// Exceptions
		class GradeTooLowException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		class FormNotSignedException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

std::ostream	&operator<<(std::ostream &str, AForm &a);