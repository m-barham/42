/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_helper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:10:30 by mbahram           #+#    #+#             */
/*   Updated: 2026/11/28 20:10:32 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_pointer_helper(void *p)
{
	int	count;

	count = 2;
	if (p == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write (1, "0x", 2);
	count += ft_hex((unsigned long)p, 'x');
	return (count);
}
