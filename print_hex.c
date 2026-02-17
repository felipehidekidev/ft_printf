/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fhideki- <fhideki-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:40:36 by fhideki-          #+#    #+#             */
/*   Updated: 2026/02/17 14:38:48 by fhideki-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// Print hexadecimal
int	print_hex(unsigned int nbr, char format)
{
	char	*base;
	int		count;

	count = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (nbr >= 16)
		count += print_hex(nbr / 16, format);
	write (1, &base[nbr % 16], 1);
	return (count + 1);
}

// Print pointer in hexadecimal
int	print_ptr_hex(unsigned long nbr, char format)
{
	char	*base;
	int		count;

	count = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (nbr >= 16)
		count += print_ptr_hex(nbr / 16, format);
	write (1, &base[nbr % 16], 1);
	return (count + 1);
}

int	print_ptr(void *ptr)
{
	unsigned long	address;
	int				count;

	count = 0;
	address = (unsigned long)ptr;
	if (!ptr)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	count += print_ptr_hex(address, 'x');
	return (count);
}
