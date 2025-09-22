/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: codmat23 <codmat23@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 09:16:03 by codmat23          #+#    #+#             */
/*   Updated: 2024/10/25 14:33:55 by codmat23         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include "../libft/libft.h"
# include <stdarg.h>
# include <limits.h>
# include <unistd.h>
# include <stdio.h>

int	ft_char(int c);
int	ft_str(char *str);
int	ft_ptr(void *ptr);
int	ft_decimal(int c);
int	ft_unsigned_decimal(unsigned int c);
int	ft_hexa(unsigned int nbr, char *base);
int	ft_percent(void);
int	ft_printf(const char *s, ...);

#endif
