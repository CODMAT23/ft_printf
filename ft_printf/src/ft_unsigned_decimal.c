/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned_decimal.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 10:31:31 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:28:29 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf.h"

int	ft_unsigned_decimal(unsigned int c)
{
	char	buffer[11];
	int		i;
	int		count;

	i = 10;
	buffer[i] = '\0';
	if (c == 0)
		buffer[--i] = '0';
	while (c)
	{
		buffer[--i] = (c % 10) + '0';
		c /= 10;
	}
	count = ft_str(&buffer[i]);
	return (count);
}
