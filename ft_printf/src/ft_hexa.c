/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 09:47:59 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:30:37 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf.h"

static void	ft_putnbr_base(unsigned int nbr, char *base)
{
	if (nbr >= 16)
		ft_putnbr_base(nbr / 16, base);
	write (1, &base[nbr % 16], 1);
}

int	ft_hexa(unsigned int nbr, char *base)
{
	unsigned int	count;
	unsigned int	tmp;

	count = 0;
	if (nbr == 0)
		return (write(1, "0", 1));
	ft_putnbr_base(nbr, base);
	tmp = nbr;
	while (tmp > 0)
	{
		tmp /= 16;
		count++;
	}
	return (count);
}
