/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_char_bonus.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/07 23:33:36 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/01 15:31:09 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static char	*handle_flags(t_fmt *fmt, int arg)
{
	int		width;
	char	*str;

	width = max(fmt->width, 1);
	str = ft_calloc(width + 1, sizeof(char));
	if (!str)
		return (NULL);
	ft_memset(str, ' ', width);
	if (fmt->flags & FLAG_DASH)
		str[0] = (char) arg;
	else
		str[width - 1] = (char) arg;
	return (str);
}

char	*print_char(char *str, t_fmt *fmt, int arg, int *ischar)
{
	char	*str2;

	if (ft_strlen(str) <= 2)
		return (NULL);
	if (str[ft_strlen(str) - 1] != 'c')
		return (print_int(str, fmt, arg));
	if (!arg)
		*ischar = 1;
	free(str);
	if (fmt)
		return (handle_flags(fmt, arg));
	str2 = ft_calloc(2, sizeof(char));
	if (!str2)
		return (NULL);
	str2[0] = (char) arg;
	return (str2);
}
