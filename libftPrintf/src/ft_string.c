/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_string.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:10:57 by mbahram           #+#    #+#             */
/*   Updated: 2026/11/28 20:13:06 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_string(char *p)
{
	int	count;

	count = 0;
	if (p == NULL)
		p = "(null)";
	while (*p != '\0')
	{
		if (write(1, p, 1) != 1)
			return (-1);
		p++;
		count++;
	}
	return (count);
}
