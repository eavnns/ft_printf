/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:26:43 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/10 23:22:33 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>
#include <stdint.h>
#include <stdio.h>

int	main(void)
{
	ft_printf("%d\n",ft_printf("%d\n %i\n %u\n", INT_MIN, 42, UINT_MAX));
	return (0);
}
