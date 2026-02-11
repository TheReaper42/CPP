/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 10:13:44 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/13 10:32:30 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Phonebook.hpp"
#include "Phonebook_search.hpp"

Phonebook::Phonebook(void)
{
	this->index = 0;
	std::cout << \
			"Welcome to my (Awesome) Phonebook!" \
			<< std::endl;
}

Phonebook::~Phonebook(void)
{
	std::cout << "Bye Bye!" << std::endl;
}

void	Phonebook::add(void)
{
	std::string	str;
	
	str = "";
	while (!std::cin.eof() && str == "")
	{
		std::cout << "First name: ";
		if (std::getline(std::cin, str) && str != "")
			this->contacts[this->index % 8].set_fname(str);
	}
	str = "";
	while (!std::cin.eof() && str == "")
	{
		std::cout << "Last name: ";
		if (std::getline(std::cin, str) && str != "")
			this->contacts[this->index % 8].set_lname(str);
	}
	str = "";
	while (!std::cin.eof() && str == "")
	{
		std::cout << "Nickname: ";
		if (std::getline(std::cin, str) && str != "")
			this->contacts[this->index % 8].set_nick(str);
	}
	str = "";
	while (!std::cin.eof() && str == "")
	{
		std::cout << "Phone number: ";
		if (std::getline(std::cin, str) && str != "")
			this->contacts[this->index % 8].set_phone(str);
	}
	str = "";
	while (!std::cin.eof() && str == "")
	{
		std::cout << "Darkest secret: ";
		if (std::getline(std::cin, str) && str != "")
		{
			this->contacts[this->index % 8].set_secret(str);
			std::cout << this->contacts[this->index % 8].get_fname() << \
				" successfully added to phonebook [" << this->index % 8 + 1 << "/8]" << std::endl;
		}
	}
	this->index++;
}

void	Phonebook::print(Contact contact)
{
	std::cout << std::endl << "Requesting contact information..." << std::endl;
	if (!contact.get_fname().size())
	{
		std::cout << "Failed to get info for this contact" << std::endl;
		return ;
	}
	std::cout << "First Name: " << contact.get_fname() << std::endl;
	std::cout << "Last Name: " << contact.get_lname() << std::endl;
	std::cout << "Nickname: " << contact.get_nick() << std::endl;
	std::cout << "Phone Number: " << contact.get_phone() << std::endl;
	std::cout << "Darkest Secret: " << contact.get_secret() << std::endl;
}

Contact Phonebook::get_contact(int index)
{
	return (this->contacts[index % 8]);
}


void	Phonebook::search(void)
{
	std::string	str;

	if (!search_print(this->contacts))
	{
		std::cout << std::endl << "Phonebook is empty!" << std::endl;
		return ;
	}
	while (!std::cin.eof())
	{
		std::cout << "Select an index: ";
		if (std::getline(std::cin, str) && str != "")
		{
			if (str.size() == 1 && str[0] >= '1' && str[0] <= '8' && \
					this->contacts[str[0] - 1 - '0'].get_fname().size())
				break ;
		}
		if (str != "")
			std::cout << "Invalid index!" << std::endl;
	}
	if (!std::cin.eof())
		this->print(this->contacts[str[0] - 1 - '0']);
}