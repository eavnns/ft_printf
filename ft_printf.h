/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eileprea <eileprea@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:16:20 by eileprea          #+#    #+#             */
/*   Updated: 2026/12/09 04:06:48 by eileprea         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_putchar(int c);
int		ft_putstr(char *str);
size_t	ft_strlen(const char *str);
int		ft_putnbr_base(unsigned long nbr, char *base_to);
int		ft_check_displaybase(char specifier, va_list *arg_list);
int		ft_putnbr_signed(int n);

#endif
