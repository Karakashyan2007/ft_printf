/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akarakas <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:57:48 by akarakas          #+#    #+#             */
/*   Updated: 2026/03/03 19:35:09 by akarakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void	*ptr)
{
	int	len;

	len = 0;
	if (!ptr)
	{
		return (ft_print_str("(nil)"));
	}
	len += ft_print_str("0x");
	len += ft_print_hex((unsigned long)ptr, "0123456789abcdef");
	return (len);
}
