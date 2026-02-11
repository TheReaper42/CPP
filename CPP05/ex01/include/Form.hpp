/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 16:23:50 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/21 10:34:28 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>
#include "Bureaucrat.hpp"

class Bureaucrat;

class Form
{
	private:
		std::string const name;
		bool is_signed;
		int const sign_grade;
		int const exec_grade;
	public:
		//  Constructors
		Form();
		Form(std::string name);
		Form(int sign_grade, int exec_grade);
		Form(std::string name, int sign_grade, int exec_grade);
		
		//  Copy constructors
		Form(const Form &copy);
		Form &operator=(const Form &copy);

		//  Destructor
		~Form();
		
		// Unique Method
		void 				beSigned(Bureaucrat &crat);
		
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
};

std::ostream	&operator<<(std::ostream &str, Form &a);