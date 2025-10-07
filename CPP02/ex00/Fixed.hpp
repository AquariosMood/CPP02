/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: crios <crios@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:05:25 by crios             #+#    #+#             */
/*   Updated: 2025/04/25 17:52:29 by crios            ###   ########.fr       */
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
        static int const    _bitsNumber = 8;
        
    public:
        Fixed(void);
        Fixed(const Fixed &autre);
        Fixed& operator=(Fixed const & rhs);
        ~Fixed(void);

        int getRawBits( void ) const;
        void setRawBits( int const raw );
};

#endif