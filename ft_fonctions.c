/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fonctions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:56:15 by manter            #+#    #+#             */
/*   Updated: 2024/11/23 11:54:52 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_fonctions(char format, va_list args)
{
	int	compt;

	compt = 0;
	if (format == 'c')
		compt += ft_putchar(va_arg(args, int));
	else if (format == 's')
		compt += ft_putstr(va_arg(args, char *));
	else if (format == 'd' || format == 'i')
		compt += ft_putnbr(va_arg(args, int));
	else if (format == 'u')
		compt += ft_putnbr_unsigned(va_arg(args, unsigned int));
	else if (format == 'p')
	{
		write(1, "0x", 2);
		compt += ft_adress(va_arg(args, void *)) + 2;
	}
	else if (format == 'x')
		compt += ft_hexadecimale_s(va_arg(args, unsigned int));
	else if (format == 'X')
		compt += ft_hexadecimale_l(va_arg(args, unsigned int));
	else if (format == '%')
		compt += ft_putchar('%');
	return (compt);
}
