/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:10:39 by mbahram           #+#    #+#             */
/*   Updated: 2026/11/28 20:12:48 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

static int	ft_format(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (c == 's')
		return (ft_string(va_arg(args, char *)));
	if (c == 'p')
		return (ft_pointer_helper(va_arg(args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_decimal(va_arg(args, int)));
	if (c == 'u')
		return (ft_unsigned(va_arg(args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (ft_hex(va_arg(args, unsigned int), c));
	if (c == '%')
		return (ft_putchar('%'));
	return (-1);
}

static int	ft_print_loop(const char *format, va_list args)
{
	int	i;
	int	count;
	int	printed;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			printed = ft_format(format[++i], args);
		else if (format[i] == '%')
			printed = -1;
		else
			printed = ft_putchar(format[i]);
		if (printed < 0)
			return (-1);
		count += printed;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	if (!format)
		return (-1);
	va_start(args, format);
	count = ft_print_loop(format, args);
	va_end(args);
	return (count);
}
