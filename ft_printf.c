/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:44:14 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/07 20:30:47 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int	ft_printf(const char *format, ...)
{
	int		len;
	va_list	arg_list;
	int		i;

	va_start(arg_list, format);
	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			len += ft_check_displaybase(format[i + 1], &arg_list);
			if (format[i + 1] != '\0')
				i++;
		}
		else
		{
			ft_putchar(format[i]);
			len++;
		}
		i++;
	}
	va_end(arg_list);
	return (len);
}

int	main(void)
{
	int c;

	c = 5;
	ft_printf("%p\n", &c);
	printf("%p\n", &c);
	return (0);
}
