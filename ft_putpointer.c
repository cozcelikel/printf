/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cozcelik <cozcelik@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 12:04:28 by cozcelik          #+#    #+#             */
/*   Updated: 2025/08/06 15:38:24 by cozcelik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putptrh(unsigned long n)
{
	char	*hex ;
	int		count;
	int		ret;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		ret = ft_putptrh(n / 16);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	ret = ft_putchar(hex[n % 16]);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}

int	ft_putpointer(void *ptr)
{
	int				l;
	int				ret;
	unsigned long	adrr;

	l = 0;
	ret = 0;
	adrr = (unsigned long )ptr;
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	ret = ft_putstr("0x");
	if (ret == -1)
		return (-1);
	l += ret;
	ret = ft_putptrh(adrr);
	if (ret == -1)
		return (-1);
	l += ret;
	return (l);
}
