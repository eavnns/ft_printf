/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:27:38 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/07 15:27:38 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	size;

	if (!str)
		return (ft_putstr("(null)"));
	size = ft_strlen(str);
	if (write(1, str, size) != size)
		return (-1);
	return (size);
}
