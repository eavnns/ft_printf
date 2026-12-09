/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_display.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:12:50 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/09 00:44:08 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdint.h>
#include <stdarg.h>

static unsigned int	ft_displayadress(va_list *arg_list);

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
		len += ft_putnbr_base(va_arg(*arg_list, size_t), "0123456789");
	else if (specifier == 'u')
		len += ft_putnbr_base(va_arg(*arg_list, size_t), "0123456789");
	else if (specifier == 'x')
		len += ft_putnbr_base(va_arg(*arg_list, ssize_t), "0123456789abcdef");
	else if (specifier == 'X')
		len += ft_putnbr_base(va_arg(*arg_list, ssize_t), "0123456789ABCDEF");
	else
	{
		len += ft_putchar('%');
		len += ft_putchar(specifier);
	}
	return (len);
}

static unsigned int	ft_displayadress(va_list *arg_list)
{
	unsigned int	len;
	void	*address;

	address = va_arg(*arg_list, void *);
	if (address == NULL)
		return (ft_putstr("(nil)"));
	len = 0;
	len += ft_putstr("0x");
	len += ft_putnbr_base((ssize_t)address, "0123456789abcdef");
	return (len);
}
