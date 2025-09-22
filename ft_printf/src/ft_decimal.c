/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decimal.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 14:00:57 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:28:10 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf.h"

int	ft_decimal(int c)
{
	char	*str;
	size_t	size;

	if (!c)
		return (write(1, "0", 1));
	str = ft_itoa(c);
	if (!str)
		return (0);
	ft_putstr_fd(str, 1);
	size = ft_strlen(str);
	free(str);
	return (size);
}
