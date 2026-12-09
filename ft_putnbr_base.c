/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:02:36 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/07 19:10:07 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_valid_base(char *base);

unsigned long	ft_putnbr_base(long nbr, char *base_to)
{
	int	printed;
	int	base_len;

	base_len = ft_strlen(base_to);
	printed = 0;
	if (!check_valid_base(base_to))
		return (-1);
	if (nbr < 0)
	{
		nbr = -nbr;
		ft_putchar('-');
		printed++;
	}
	if (nbr >= (int)base_len)
	{
		printed += ft_putnbr_base(nbr / base_len, base_to);
	}
	printed += ft_putchar(base_to[nbr % base_len]);
	return (printed);
}

static int	check_valid_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (!base || base[0] == '\0' || base[1] == '\0')
		return (0);
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
