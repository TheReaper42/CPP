/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 10:59:55 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/20 12:34:07 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP

# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
	int					value;
	static const int	fract;
public:
	/* Constructos & Desctructors + Copy assignment operator*/
	Fixed();
	Fixed(const int num);
	Fixed(const float num);
	Fixed(const Fixed &copy);
	Fixed &operator=(const Fixed &copy);
	~Fixed();

	/* Basic Operators */
	Fixed	operator+(Fixed const &copy) const;
	Fixed	operator-(Fixed const &copy) const;
	Fixed	operator*(Fixed const &copy) const;
	Fixed	operator/(Fixed const &copy) const;
	bool	operator==(Fixed const &copy) const;
	bool	operator!=(Fixed const &copy) const;
	bool	operator<=(Fixed const &copy) const;
	bool	operator>=(Fixed const &copy) const;
	bool	operator<(Fixed const &copy) const;
	bool	operator>(Fixed const &copy) const;
	
	/* Not as Basic Operators */
	Fixed	&operator++(void);
	Fixed	&operator--(void);
	Fixed	operator++(int num);
	Fixed	operator--(int num);

	/* Min and Max */
	static Fixed		&min(Fixed &copy1, Fixed &copy2);
	static const Fixed	&min(Fixed const &copy1, Fixed const&copy2);
	static Fixed		&max(Fixed &copy1, Fixed &copy2);
	static const Fixed	&max(Fixed const &copy1, Fixed const&copy2);

	/* Get and Set*/
	int		getRawBits(void) const;
	void	setRawBits(int const raw);

	/* Convertors */
	float	toFloat(void) const;
	int		toInt(void) const;
};

std::ostream	&operator<<(std::ostream &str, Fixed const &fixed_nbr);

#endif
