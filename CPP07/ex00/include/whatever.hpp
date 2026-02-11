/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/30 16:29:19 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/10/30 16:34:48 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

template <typename T> void swap(T &arg1, T &arg2)
{
	T temp = arg1;
	arg1 = arg2;
	arg2 = temp;
}

template <typename T> T min(T &arg1, T &arg2)
{
	if (arg1 < arg2)
		return (arg1);
	else
		return (arg2);
}

template <typename T> T max(T &arg1, T &arg2)
{
	if (arg1 > arg2)
		return (arg1);
	else
		return (arg2);
}