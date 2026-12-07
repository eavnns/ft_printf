/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_display.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 22:12:50 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/07 22:12:51 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stddef.h>
#include <unistd.h>

size_t	ft_check_displaychar(char specifier, va_list *arg_list)
{
	size_t	len;

	len = 0;
	if (specifier == '%')
		len += ft_putchar('%');
	else if (specifier == 'c')
		len += ft_putchar(va_arg(*arg_list, int));
	else if (specifier == 's')
		len += ft_putstr(va_arg(*arg_list, char *));
	else
		ft_check_displaybase(specifier, arg_list);
	return (len);
}

size_t	ft_check_displaybase(char specifier, va_list *arg_list)
{
	int	len;

	len = 0;
	if (specifier == 'p')
	{
		len += ft_putstr("0x");
		len += ft_putnbr_base((ssize_t)va_arg(*arg_list, void *),
				"0123456789abcdef");
	}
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
