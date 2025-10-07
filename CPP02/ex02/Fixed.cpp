/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crios <crios@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:05:18 by crios             #+#    #+#             */
/*   Updated: 2025/04/26 14:59:17 by crios            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::_bitsNumber = 8;

Fixed::Fixed(void)
{
//    std::cout << "Default constructor called" << std::endl;
    this->_value = 0;
}

Fixed::~Fixed(void)
{
//    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
//    std::cout << "getRawBits member function called" << std::endl;
    return this->_value;
}

void Fixed::setRawBits( int const raw )
{
    this->_value = raw;
}

Fixed::Fixed(const Fixed &autre)
{
    this->_value = autre._value;
//    std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(Fixed const & rhs)
{
//    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &rhs)
        this->_value = rhs.getRawBits();
    return *this;
}

Fixed::Fixed(const int n) : _value(n << _bitsNumber)
{
//    std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float n) : _value(roundf(n * (1 << _bitsNumber)))
{
//    std::cout << "Float constructor called" << std::endl;
}

bool Fixed::operator>(Fixed const & rhs) const
{
    return this->_value > rhs._value;
}

bool Fixed::operator<(Fixed const & rhs) const
{
    return this->_value < rhs._value;
}

bool Fixed::operator>=(Fixed const & rhs) const
{
    return this->_value >= rhs._value;
}

bool Fixed::operator<=(Fixed const & rhs) const
{
    return this->_value <= rhs._value;
}

bool Fixed::operator==(Fixed const & rhs) const
{
    return this->_value == rhs._value;
}

bool Fixed::operator!=(Fixed const & rhs) const
{
    return this->_value != rhs._value;
}

Fixed Fixed::operator+(Fixed const & rhs) const
{
    Fixed result;
    result.setRawBits(this->_value + rhs._value);
    return result;
}

Fixed Fixed::operator-(Fixed const & rhs) const
{
    Fixed result;
    result.setRawBits(this->_value - rhs._value);
    return result;
}

Fixed Fixed::operator*(Fixed const & rhs) const
{
    long temp = (long)this->_value * (long)rhs._value;
    temp >>= this->_bitsNumber;
    Fixed result;
    result.setRawBits((int)temp);
    return result;
}

Fixed Fixed::operator/(Fixed const & rhs) const
{
    long temp = ((long)this->_value << this->_bitsNumber) / rhs._value;
    Fixed result;
    result.setRawBits((int)temp);
    return result;
}

Fixed &Fixed::operator++()
{
    this->_value += 1;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old = *this;
    ++(*this);
    return old;
}

Fixed &Fixed::operator--()
{
    this->_value -= 1;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed old = *this;
    --(*this);
    return old;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}

const Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    return (a._value > b._value) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    return (a._value > b._value) ? a : b;
}


float   Fixed::toFloat(void) const
{
    return (float)_value / (1 << _bitsNumber);
}

int     Fixed::toInt(void) const
{
    return _value >> _bitsNumber; 
}
