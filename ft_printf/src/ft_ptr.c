/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 14:09:49 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:29:18 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf.h"

static void	ft_putnbr_base(unsigned long tmp, char *base)
{
	if (tmp >= 16)
		ft_putnbr_base(tmp / 16, base);
	write(1, &base[tmp % 16], 1);
}

int	ft_ptr(void *ptr)
{
	unsigned long	count;
	unsigned long	tmp;

	tmp = (unsigned long)ptr;
	count = write(1, "0x", 2);
	if (tmp == 0)
		count += write(1, "0", 1);
	else
	{
		ft_putnbr_base(tmp, "0123456789abcdef");
		while (tmp > 0)
		{
			tmp /= 16;
			count++;
		}
	}
	return (count);
}
