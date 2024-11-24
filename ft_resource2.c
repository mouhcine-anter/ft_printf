/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_resource2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 11:45:51 by manter            #+#    #+#             */
/*   Updated: 2024/11/23 10:15:35 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexadecimale_s(unsigned int var)
{
	int		compt;
	char	*arr;

	compt = 0;
	arr = "0123456789abcdef";
	if (var >= 16)
	{
		compt += ft_hexadecimale_s(var / 16);
	}
	compt += write(1, &arr[var % 16], 1);
	return (compt);
}

int	ft_hexadecimale_l(unsigned int var)
{
	int		compt;
	char	*arr;

	compt = 0;
	arr = "0123456789ABCDEF";
	if (var >= 16)
	{
		compt += ft_hexadecimale_l(var / 16);
	}
	compt += write(1, &arr[var % 16], 1);
	return (compt);
}

char	*ft_strchr(const char *s, int c)
{
	char	c_h;

	c_h = (char)c;
	while (*s)
	{
		if (*s == c_h)
		{
			return ((char *)s);
		}
		s++;
	}
	if (c_h == '\0')
	{
		return ((char *)s);
	}
	return (NULL);
}
