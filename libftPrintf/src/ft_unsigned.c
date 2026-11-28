/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:11:07 by mbahram           #+#    #+#             */
/*   Updated: 2026/11/28 20:14:11 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_unsigned(unsigned int n)
{
	int				count;
	unsigned int	divisor;

	count = 0;
	divisor = 1;
	while ((n / divisor) >= 10)
		divisor *= 10;
	while (divisor > 0)
	{
		ft_putchar((n / divisor) + '0');
		n = n % divisor;
		divisor /= 10;
		count++;
	}
	return (count);
}
