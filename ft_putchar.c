/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:40:00 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/05 19:40:01 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <unistd.h>

size_t	ft_putchar(int c)
{
	ssize_t written;

	written = write(1, &c, 1);
	if (written != 1)
		return (-1);
	return (1);
}

