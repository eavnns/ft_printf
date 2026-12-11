/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_display.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:12:50 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/09 04:03:03 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

static int	ft_displayadress(va_list *arg_list);
static int	ft_unrecognized_specifier(char specifier);

int	ft_check_displaybase(char specifier, va_list *arg_list)
{
	int	len;

	len = 0;
	if (specifier == '%')
		len += ft_putchar('%');
	else if (specifier == 'c')
		len += ft_putchar(va_arg(*arg_list, int));
	else if (specifier == 's')
		len += ft_putstr(va_arg(*arg_list, char *));
	else if (specifier == 'p')
		len += ft_displayadress(arg_list);
	else if (specifier == 'd' || specifier == 'i')
		len += ft_putnbr_signed(va_arg(*arg_list, int));
	else if (specifier == 'u')
		len += ft_putnbr_base(va_arg(*arg_list, unsigned int), "0123456789");
	else if (specifier == 'x')
		len += ft_putnbr_base(va_arg(*arg_list, unsigned int),
				"0123456789abcdef");
	else if (specifier == 'X')
		len += ft_putnbr_base(va_arg(*arg_list, unsigned int),
				"0123456789ABCDEF");
	else
		ft_unrecognized_specifier(specifier);
	return (len);
}

static int	ft_displayadress(va_list *arg_list)
{
	int		len;
	int		check;
	void	*address;

	address = va_arg(*arg_list, void *);
	if (address == NULL)
		return (ft_putstr("(nil)"));
	len = 0;
	check = ft_putstr("0x");
	if (check == -1)
		return (-1);
	len += check;
	check = ft_putnbr_base((unsigned long)address, "0123456789abcdef");
	if (check == -1)
		return (-1);
	return (len + check);
}

static int	ft_unrecognized_specifier(char specifier)
{
	int	len;
	int	check;

	len = 0;
	check = 0;
	check = (ft_putchar('%') == -1);
	if (check == -1)
		return (-1);
	len += ft_putchar('%');
	check += ft_putchar(specifier);
	if (check == -1)
		return (-1);
	len += ft_putchar(specifier);
	return (len);
}
