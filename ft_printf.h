/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manter <manter@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/21 09:33:43 by manter            #+#    #+#             */
/*   Updated: 2024/11/23 10:30:50 by manter           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_fonctions(char format, va_list args);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_putnbr(int nb);
int		ft_adress(void *p);
int		ft_putnbr_unsigned(unsigned int nb);
int		ft_hexadecimale_l(unsigned int var);
int		ft_hexadecimale_s(unsigned int var);
int		ft_printf(const char *format, ...);
char	*ft_strchr(const char *s, int c);

#endif
