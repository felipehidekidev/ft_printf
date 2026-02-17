/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fhideki- <fhideki-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:40:02 by fhideki-          #+#    #+#             */
/*   Updated: 2026/02/17 14:36:35 by fhideki-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

int		ft_printf(const char *format, ...);
int		print_format(va_list *ap, const char format);

// Print aux functions for each specifier
int		print_c(int c);
int		print_str(char *str);
int		print_nbr(int nbr);
int		print_percent(void); // nao precisa de va_arg
int		print_unsigned(unsigned int nbr);
char	*ft_utoa(unsigned int nbr);
int		ft_len_unsigned(unsigned int nbr);
int		print_hex(unsigned int nbr, char format);
int		print_ptr(void *ptr);
int		print_ptr_hex(unsigned long nbr, char format);
#endif
