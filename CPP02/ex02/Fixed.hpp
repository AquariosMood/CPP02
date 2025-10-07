/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crios <crios@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:05:25 by crios             #+#    #+#             */
/*   Updated: 2025/04/26 14:59:01 by crios            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int                 _value;
        static int const    _bitsNumber;

    public:
        // constructor
        Fixed(void);
        Fixed(const Fixed &autre);
        Fixed(const int n);
        Fixed(const float n);

        // operateur d'affectation
        Fixed& operator=(Fixed const & rhs);
    
        // operateurs de comparaison
        bool operator>(Fixed const & rhs) const;
        bool operator<(Fixed const & rhs) const;
        bool operator>=(Fixed const & rhs) const;
        bool operator<=(Fixed const & rhs) const;
        bool operator==(Fixed const & rhs) const;
        bool operator!=(Fixed const & rhs) const;
        
        // operateurs de arithmetiques
        Fixed operator+(Fixed const & rhs) const;
        Fixed operator-(Fixed const & rhs) const;
        Fixed operator*(Fixed const & rhs) const;
        Fixed operator/(Fixed const & rhs) const;

        // operateurs d'incrementations et decrementation
        Fixed&operator++();
        Fixed operator++(int);
        Fixed &operator--();
        Fixed operator--(int);
    
        // max
        static const Fixed& max(const Fixed &a, const Fixed &b);
        static const Fixed& max( Fixed &a,  Fixed &b);
        
        // destructor
        ~Fixed(void);
        
        int     getRawBits( void ) const;
        void    setRawBits( int const raw );
        float   toFloat( void ) const;
        int     toInt( void ) const;
    };
    
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif