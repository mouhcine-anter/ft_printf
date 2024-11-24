/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:32:03 by manter            #+#    #+#             */
/*   Updated: 2024/11/23 11:57:52 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		compt;

	if (write(1, 0, 0) == -1)
		return (-1);
	i = 0;
	va_start(args, format);
	compt = 0;
	while (format[i])
	{
		if (format[i] == '%' && ft_strchr("cspdiuxX/%", format[i + 1]))
		{
			compt += ft_fonctions(format[i + 1], args);
			i++;
		}
		else if (format[i] == '%')
			i++;
		else
			compt += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (compt);
}
