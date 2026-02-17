/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fhideki- <fhideki-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:39:26 by fhideki-          #+#    #+#             */
/*   Updated: 2026/02/17 14:29:21 by fhideki-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(va_list *ap, const char format)
{
	int	count;

	count = 0;
	if (format == 'c')
		count += print_c(va_arg(*ap, int));
	else if (format == 's')
		count += print_str(va_arg(*ap, char *));
	else if (format == 'd' || format == 'i')
		count += print_nbr(va_arg(*ap, int));
	else if (format == '%')
		count += print_percent();
	else if (format == 'u')
		count += print_unsigned(va_arg(*ap, unsigned int));
	else if (format == 'x' || format == 'X')
		count += print_hex(va_arg(*ap, unsigned int), format);
	else if (format == 'p')
		count += print_ptr(va_arg(*ap, void *));
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%' && *(format + 1))
		{
			count += print_format(&ap, *(++format));
		}
		else if (*format != '%')
		{
			ft_putchar_fd(*format, 1);
			count++;
		}
		format++;
	}
	va_end(ap);
	return (count);
}
