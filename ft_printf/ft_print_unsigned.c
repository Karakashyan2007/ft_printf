/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akarakas <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 19:08:49 by akarakas          #+#    #+#             */
/*   Updated: 2026/03/03 19:43:22 by akarakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int i)
{
	int		len;
	char	c;

	len = 0;
	if (i >= 10)
	{
		len += ft_print_unsigned(i / 10);
	}
	c = (i % 10) + '0';
	write(1, &c, 1);
	len++;
	return (len);
}
