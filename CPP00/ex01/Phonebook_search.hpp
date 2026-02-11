/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Phonebook_search.hpp                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 10:26:45 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/13 10:29:17 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_SEARCH_HPP

# define PHONEBOOK_SEARCH_HPP

# include <iostream>
# include "Contact.hpp"

std::string		add_spaces(int n);

std::string		width_set(std::string str, long unsigned max);

int				search_print(Contact contacts[8]);

#endif