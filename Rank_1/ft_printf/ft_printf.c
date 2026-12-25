/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbalayan <jbalayan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 09:27:18 by jbalayan          #+#    #+#             */
/*   Updated: 2026/10/14 14:40:23 by jbalayan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_handle_format(char spec, va_list *ap)
{
    if (spec == 'c')
        return (ft_putchr(va_arg(*ap, int)));
    if (spec == 's')
        return (ft_putstr(va_arg(*ap, char *)));
    if (spec == 'p')
        return (ft_putptr(va_arg(*ap, void *)));
    if (spec == 'd' || spec == 'i')
        return (ft_putnbr(va_arg(*ap, int)));
    if (spec == 'u')
        return (ft_putunbr(va_arg(*ap, unsigned int)));
    if (spec == 'x')
        return (ft_putlhex(va_arg(*ap, unsigned int)));
    if (spec == 'X')
        return (ft_putuhex(va_arg(*ap, unsigned int)));
    if (spec == '%')
        return (ft_putchr('%'));
    return (0);
}

int ft_printf(const char *fmt, ...)
{
    va_list ap;
    int     count;

    count = 0;
    va_start(ap, fmt);
    while (*fmt)
    {
        if (*fmt == '%')
        {
            fmt++;
            if (!*fmt)
                break ;
            count += ft_handle_format(*fmt, &ap);
        }
        else
            count += ft_putchr(*fmt);
        fmt++;
    }
    va_end(ap);
    return (count);
}