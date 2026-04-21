/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dispatcher.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akarakas <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 19:22:23 by akarakas          #+#    #+#             */
/*   Updated: 2026/03/01 19:39:45 by akarakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_dispatcher(char c, va_list argc)
{
	if (c == 'c')
		return (ft_print_char(va_arg(argc, int)));
	if (c == 's')
		return (ft_print_str(va_arg(argc, char *)));
	if (c == 'p')
		return (ft_print_ptr(va_arg(argc, void *)));
	if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(argc, int)));
	if (c == 'u')
		return (ft_print_unsigned(va_arg(argc, unsigned int)));
	if (c == 'x')
		return (ft_print_hex(va_arg(argc, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_print_hex(va_arg(argc, unsigned int), "0123456789ABCDEF"));
	if (c == '%')
		return (ft_print_percent());
	return (0);
}
