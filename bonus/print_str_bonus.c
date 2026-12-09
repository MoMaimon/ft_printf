/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_str_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabd-elh <mabd-elh@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 23:34:39 by mabd-elh          #+#    #+#             */
/*   Updated: 2026/12/09 18:55:32 by mabd-elh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static char	*handle_flags(t_fmt *fmt, char *arg, int is_null)
{
	int		width;
	size_t	len;
	char	*str;

	len = ft_strlen(arg);
	if (fmt->flags & FLAG_DOT)
	{
		len = min(len, fmt->prec);
		if (is_null && len < ft_strlen(arg))
			len = 0;
	}
	width = max(fmt->width, len);
	str = ft_calloc(width + 1, sizeof(char));
	if (!str)
		return (NULL);
	ft_memset(str, ' ', width);
	if (fmt->flags & FLAG_DASH)
		ft_memcpy(str, arg, len);
	else
		ft_memcpy(str + (width - len), arg, len);
	return (str);
}

char	*print_str(char *str, t_fmt *fmt, char *arg)
{
	char	*str2;

	free(str);
	if (fmt)
	{
		if (!arg)
			return (handle_flags(fmt, "(null)", 1));
		return (handle_flags(fmt, arg, 0));
	}
	if (!arg)
		str2 = ft_strdup("(null)");
	else
		str2 = ft_strdup(arg);
	return (str2);
}
