/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_resource.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:52:17 by manter            #+#    #+#             */
/*   Updated: 2024/11/23 12:14:32 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	int	compt;

	compt = 0;
	compt += write (1, &c, 1);
	return (compt);
}

int	ft_putstr(char *str)
{
	int	i;
	int	compt;

	compt = 0;
	i = 0;
	if (!str)
	{
		compt += write(1, "(null)", 6);
		return (compt);
	}
	while (str[i] != '\0')
	{
		compt += write (1, &str[i], 1);
		i++;
	}
	return (compt);
}

int	ft_putnbr(int nb)
{
	char	mod_h;
	int		compt;

	compt = 0;
	if (nb == -2147483648)
	{
		compt += write(1, "-2147483648", 11);
		return (compt);
	}
	if (nb < 0)
	{
		compt += write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
	{
		compt += ft_putnbr(nb / 10);
	}
	mod_h = nb % 10 + '0';
	compt += write(1, &mod_h, 1);
	return (compt);
}

int	ft_putnbr_unsigned(unsigned int nb)
{
	char	mod_h;
	int		compt;

	compt = 0;
	if (nb > 9)
	{
		compt += ft_putnbr(nb / 10);
	}
	mod_h = nb % 10 + '0';
	compt += write(1, &mod_h, 1);
	return (compt);
}

int	ft_adress(void *p)
{
	int				compt;
	unsigned long	var;
	char			*arr;

	compt = 0;
	arr = "0123456789abcdef";
	var = (unsigned long)p;
	if (var >= 16)
	{
		compt += ft_adress((void *)(var / 16));
	}
	compt += write(1, &arr[var % 16], 1);
	return (compt);
}
