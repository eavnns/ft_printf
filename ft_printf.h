/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:16:20 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/07 20:52:38 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF
# define FT_PRINTF

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

size_t	ft_putchar(int c);
size_t	ft_putstr(char *str);
size_t	ft_strlen(const char *str);
size_t	ft_putnbr_base(ssize_t nbr, char *base_to);
size_t	ft_check_displaybase(char specifier, va_list *arg_list);

#endif
