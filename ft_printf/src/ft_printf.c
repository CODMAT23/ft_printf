/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 09:55:29 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:34:21 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf.h"

static int	ft_conversion(char s, va_list *args)
{
	int		counter;

	counter = 0;
	if (s == 'c')
		counter = ft_char(va_arg(*args, int));
	else if (s == 's')
		counter = ft_str(va_arg(*args, char *));
	else if (s == 'p')
		counter = ft_ptr(va_arg(*args, void *));
	else if (s == 'd' || s == 'i')
		counter = ft_decimal(va_arg(*args, int));
	else if (s == 'u')
		counter = ft_unsigned_decimal(va_arg(*args, unsigned int));
	else if (s == 'x')
		counter = ft_hexa(va_arg(*args, unsigned int), "0123456789abcdef");
	else if (s == 'X')
		counter = ft_hexa(va_arg(*args, unsigned int), "0123456789ABCDEF");
	else if (s == '%')
		return (ft_char('%'));
	return (counter);
}

int	ft_printf(char const *s, ...)
{
	va_list	args;
	size_t	i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, s);
	while (s[i])
	{
		if (s[i] == '%')
		{
			i++;
			count += ft_conversion(s[i], &args);
		}
		else
			count += ft_char(s[i]);
		i++;
	}
	return (va_end(args), count);
}
