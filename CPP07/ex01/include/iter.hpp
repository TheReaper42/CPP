/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/31 14:15:01 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/31 14:22:12 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

template <typename T> void iter(T *array, size_t arr_len, void (*f)(T &))
{
	if (array == NULL || f == NULL)
		return ;
	for (size_t i = 0; i < arr_len; i++)
		f(array[i]);
}