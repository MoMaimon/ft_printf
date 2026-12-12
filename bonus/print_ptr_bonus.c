/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_ptr_bonus.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/10 17:03:15 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/12 20:25:38 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static char	*handle_flags(t_fmt *fmt, char *arg)
{
	int		width;
	size_t	len;
	char	*str;

	len = ft_strlen(arg);
	width = max(fmt->width, len);
	str = ft_calloc(width + 1, sizeof(char));
	if (!str)
		return (NULL);
	ft_memset(str, ' ', width);
	if (fmt->flags & FLAG_DASH)
		ft_memcpy(str, arg, len);
	else if (fmt->flags & FLAG_ZERO && ft_strncmp(arg, "(nil)", len) != 0)
	{
		ft_memcpy(str + (width - len), arg, len);
		ft_memset(str, '0', width - len + 2);
		ft_memcpy(str, "0x", 2);
	}
	else
		ft_memcpy(str + (width - len), arg, len);
	return (str);
}

char	*print_ptr(char *str, t_fmt *fmt, void *arg)
{
	unsigned long	dec;
	char			*hex;
	char			*ptr;

	free(str);
	if (!arg)
		ptr = ft_strdup("(nil)");
	else
	{
		dec = (unsigned long) arg;
		hex = ft_dtox(dec, "0123456789abcdef");
		if (!hex)
			return (NULL);
		ptr = ft_strjoin("0x", hex);
		free(hex);
	}
	if (!ptr)
		return (NULL);
	if (fmt)
		return (handle_flags(fmt, ptr));
	return (ptr);
}
