/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbahram <mbarham@student.42amman.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 20:05:22 by mbahram           #+#    #+#             */
/*   Updated: 2026/11/28 20:12:02 by mbahram          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
int		ft_putchar(const char c);
int		ft_decimal(int n);
int		ft_hex(unsigned long n, char format);
int		ft_string(char *p);
int		ft_unsigned(unsigned int n);
int		ft_pointer_helper(void *p);

#endif