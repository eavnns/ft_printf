/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:44:14 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/09 00:44:05 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>

static int	iterate_format(const char *format, va_list *arg_list);

int	ft_printf(const char *format, ...)
{
	int		len;
	va_list	arg_list;

	if (format == NULL)
		return (-1);
	len = 0;
	va_start(arg_list, format);
	len += iterate_format(format, &arg_list);
	va_end(arg_list);
	return (len);
}

static int	iterate_format(const char *format, va_list *arg_list)
{
	int	len;
	int	i;

	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			len += ft_check_displaybase(format[i + 1], arg_list);
			if (len < 0)
				return (-1);
			if (format[i + 1] != '\0')
				i++;
		}
		else
		{
			if (ft_putchar(format[i]) == -1)
				return (-1);
			len++;
		}
		i++;
	}
	return (len);
}
