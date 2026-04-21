/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: akarakas <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 19:08:49 by akarakas          #+#    #+#             */
/*   Updated: 2026/03/03 19:42:49 by akarakas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int i)
{
	int		len;
	long	num;

	num = i;
	len = 0;
	if (num < 0)
	{
		num = -num;
		len += ft_putchar_count('-');
	}
	if (num >= 10)
	{
		len += ft_print_nbr(num / 10);
	}
	len += ft_putchar_count((num % 10) + '0');
	return (len);
}

/*int	main()
{
	ft_print_nbr(123);
		ft_print_nbr(-2147483648);
			ft_print_nbr(2147483647);
				ft_print_nbr('A');
}
*/