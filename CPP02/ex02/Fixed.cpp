/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dzolotuk <dzolotuk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 11:11:41 by dzolotuk          #+#    #+#             */
/*   Updated: 2024/09/20 12:38:12 by dzolotuk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int	Fixed::fract = 8;

Fixed::Fixed(): value(0)
{
}

Fixed::Fixed(const int num)
{
	this->value = num << this->fract;
}

Fixed::Fixed(const float num)
{
	this->value = roundf(num * (1 << this->fract));
}

Fixed::Fixed(const Fixed &copy)
{
	*this = copy;
}

Fixed	&Fixed::operator=(const Fixed &copy)
{
	this->value = copy.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{
}

Fixed	Fixed::operator+(Fixed const &copy) const
{
	return (this->toFloat() + copy.toFloat());
}

Fixed	Fixed::operator-(Fixed const &copy) const
{
	return (this->toFloat() - copy.toFloat());
}

Fixed	Fixed::operator*(Fixed const &copy) const
{
	return (this->toFloat() * copy.toFloat());
}

Fixed	Fixed::operator/(Fixed const &copy) const
{
	return (this->toFloat() / copy.toFloat());
}

bool	Fixed::operator==(Fixed const &copy) const
{
	return (this->toFloat() == copy.toFloat());
}

bool	Fixed::operator!=(Fixed const &copy) const
{
	return (this->toFloat() != copy.toFloat());
}

bool	Fixed::operator<=(Fixed const &copy) const
{
	return (this->toFloat() <= copy.toFloat());
}

bool	Fixed::operator>=(Fixed const &copy) const
{
	return (this->toFloat() >= copy.toFloat());
}

bool	Fixed::operator<(Fixed const &copy) const
{
	return (this->toFloat() < copy.toFloat());
}

bool	Fixed::operator>(Fixed const &copy) const
{
	return (this->toFloat() > copy.toFloat());
}

Fixed	&Fixed::operator++(void)
{
	this->setRawBits(this->getRawBits() + 1);
	return (*this);
}

Fixed	&Fixed::operator--(void)
{
	this->setRawBits(this->getRawBits() - 1);
	return (*this);
}

Fixed	Fixed::operator++(int num)
{
	Fixed	aux;

	aux = *this;

	if (!num)
		num = 1;
	this->setRawBits(this->getRawBits() + num);
	return (aux);
}

Fixed	Fixed::operator--(int num)
{
	Fixed	aux;

	aux = *this;

	if (!num)
		num = 1;
	this->setRawBits(this->getRawBits() - num);
	return (aux);
}

Fixed	&Fixed::min(Fixed &copy1, Fixed &copy2)
{
	if (copy1.toFloat() < copy2.toFloat())
		return (copy1);
	return (copy2);
}

const Fixed	&Fixed::min(Fixed const &copy1, Fixed const &copy2)
{
	if (copy1.toFloat() < copy2.toFloat())
		return (copy1);
	return (copy2);
}

Fixed	&Fixed::max(Fixed &copy1, Fixed &copy2)
{
	if (copy1.toFloat() > copy2.toFloat())
		return (copy1);
	return (copy2);
}

const Fixed	&Fixed::max(Fixed const &copy1, Fixed const &copy2)
{
	if (copy1.toFloat() > copy2.toFloat())
		return (copy1);
	return (copy2);
}

int	Fixed::getRawBits(void) const
{
	return (this->value);
}

void	Fixed::setRawBits(int const raw)
{
	this->value = raw;
}

float	Fixed::toFloat(void) const
{
	return ((float)this->value / (float)(1 << this->fract));
}

int	Fixed::toInt(void) const
{
	return (this->value >> this->fract);
}

std::ostream	&operator<<(std::ostream &str, Fixed const &fixed_nbr)
{
	return (str << fixed_nbr.toFloat());
}
