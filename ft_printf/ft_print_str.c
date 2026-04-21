/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akarakas <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:38:21 by akarakas          #+#    #+#             */
/*   Updated: 2026/03/03 19:28:24 by akarakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char	*str)
{
	int	len;

	len = 0;
	if (!str)
	{
		str = "(null)";
	}
	while (str[len])
	{
		write (1, &str[len], 1);
		len++;
	}
	return (len);
}
