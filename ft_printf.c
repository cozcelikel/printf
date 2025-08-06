/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cozcelik <cozcelik@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 12:07:04 by cozcelik          #+#    #+#             */
/*   Updated: 2025/08/06 15:50:33 by cozcelik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include "ft_printf.h"

static int	ft_check(const char format, va_list args)
{
	int	ret;

	if ((format == 'd') || (format == 'i'))
		ret = ft_putnbr(va_arg(args, int));
	else if (format == 'c')
		ret = ft_putchar(va_arg(args, int));
	else if (format == 's')
		ret = ft_putstr(va_arg(args, char *));
	else if (format == 'u')
		ret = ft_putnbr_unsigned(va_arg(args, unsigned int));
	else if (format == 'x')
		ret = ft_puthex(va_arg(args, unsigned int ));
	else if (format == 'X')
		ret = ft_putheux(va_arg(args, unsigned int));
	else if (format == 'p')
		ret = ft_putpointer(va_arg(args, void *));
	else if (format == '%')
		ret = ft_putchar('%');
	else
		ret = -1;
	return (ret);
}

static int	ft_handle(const char *format, va_list args)
{
	int	i;
	int	len;
	int	ret;

	i = 0;
	len = 0;
	ret = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			ret = ft_check(format[i++], args);
			if (ret == -1)
				return (-1);
			len += ret;
		}
		else if (format[i])
		{
			if (ft_putchar(format[i++]) == -1)
				return (-1);
			len++;
		}
	}
	return (len);
}

int	ft_printf(const char *format, ...)
{
	int		len;
	va_list	args;

	len = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	len = ft_handle(format, args);
	va_end(args);
	return (len);
}
