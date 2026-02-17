/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_unsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fhideki- <fhideki-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:40:45 by fhideki-          #+#    #+#             */
/*   Updated: 2026/02/17 14:40:29 by fhideki-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// Print unsigned int
int	ft_len_unsigned(unsigned int nbr)
{
	int	len;

	len = 0;
	while (nbr != 0)
	{
		len++;
		nbr = nbr / 10;
	}
	return (len);
}

char	*ft_utoa(unsigned int nbr)
{
	char	*str;
	int		len;

	len = ft_len_unsigned(nbr);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (0);
	str[len] = '\0';
	while (nbr != 0)
	{
		str[len - 1] = nbr % 10 + '0';
		nbr = nbr / 10;
		len--;
	}
	return (str);
}

int	print_unsigned(unsigned int nbr)
{
	char	*str;
	int		count;

	count = 0;
	if (nbr == 0)
		return (write(1, "0", 1));
	else
	{
		str = ft_utoa(nbr);
		if (!str)
			return (0);
		ft_putstr_fd(str, 1);
		count = ft_len_unsigned(nbr);
		free(str);
	}
	return (count);
}
