/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cozcelik <cozcelik@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 12:39:09 by cozcelik          #+#    #+#             */
/*   Updated: 2025/08/06 12:39:09 by cozcelik         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n)
{
	char	*hex ;
	int		count;
	int		ret;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		ret = ft_puthex(n / 16);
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
