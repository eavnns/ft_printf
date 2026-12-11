/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:02:36 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/09 04:06:04 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_valid_base(char *base);

int	ft_putnbr_base(unsigned long nbr, char *base_to)
{
	int				printed;
	int				check;
	unsigned long	base_len;

	base_len = ft_strlen(base_to);
	printed = 0;
	check = 0;
	if (!check_valid_base(base_to))
		return (-1);
	if (nbr >= base_len)
	{
		check = ft_putnbr_base(nbr / base_len, base_to);
		if (check == -1)
			return (-1);
		printed += check;
	}
	check = ft_putchar(base_to[nbr % base_len]);
	if (check == -1)
		return (-1);
	return (printed + check);
}

int	ft_putnbr_signed(int n)
{
	long	nb;
	int		len;
	int		check;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		len++;
		nb = -nb;
	}
	check = ft_putnbr_base((unsigned long)nb, "0123456789");
	if (check == -1)
		return (-1);
	return (len + check);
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
