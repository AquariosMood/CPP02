/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crios <crios@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:05:25 by crios             #+#    #+#             */
/*   Updated: 2025/04/26 14:56:28 by crios            ###   ########.fr       */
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
        Fixed(void);
        Fixed(const Fixed &autre);
        Fixed(const int n);
        Fixed(const float n);
        Fixed& operator=(Fixed const & rhs);
        ~Fixed(void);
        
        int     getRawBits( void ) const;
        void    setRawBits( int const raw );
        float   toFloat( void ) const;
        int     toInt( void ) const;
};
    
std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif