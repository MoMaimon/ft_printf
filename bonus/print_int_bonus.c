/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_int_bonus.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/11 13:22:29 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/01 15:31:47 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

char	*print_int(char *str, t_fmt *fmt, int arg)
{
	char	*str2;

	if (ft_strlen(str) != 2)
		return (NULL);
	free(str);
	str2 = ft_itoa(arg);
	return (str2);
}
