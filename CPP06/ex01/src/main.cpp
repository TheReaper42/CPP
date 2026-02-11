/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 10:17:16 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/28 10:19:42 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
	Data ptr2;
	ptr2.name = "Michaela Mustermann";
	ptr2.grade = 42;
	ptr2.next = NULL;

	Data ptr;
	ptr.name = "Max Mustermann";
	ptr.grade = 42;
	ptr.next = &ptr2;


	std::cout << "Here is the original structs:" <<
				"\n\taddress: " << &ptr <<
				"\n\tname: " << ptr.name <<
				"\n\tgrade: " << ptr.grade <<
				"\n\taddress next: " << ptr.next <<
	std::endl;
	std::cout << "\taddress ptr2: " << &ptr2 <<
				"\n\tname: " << ptr2.name <<
				"\n\tgrade: " << ptr2.grade <<
				"\n\taddress next: " << ptr2.next <<
	std::endl << std::endl;

	Data *reserialized_struct = Serializer::unserialize(Serializer::serialize(&ptr));

	std::cout << "Here is the reserialized structs:" <<
				"\n\taddress: " << reserialized_struct <<
				"\n\tname: " << reserialized_struct->name <<
				"\n\tgrade: " << reserialized_struct->grade <<
				"\n\taddress next: " << reserialized_struct->next <<
	std::endl;
	std::cout << "\taddress ptr2: " << &ptr2 <<
				"\n\tname: " << ptr2.name <<
				"\n\tgrade: " << ptr2.grade <<
				"\n\taddress next: " << ptr2.next <<
	std::endl << std::endl;

	return (0);
}