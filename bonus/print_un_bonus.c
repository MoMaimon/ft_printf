/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_un_bonus.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/11 13:34:00 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 20:53:33 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	get_zeros(t_fmt *fmt, int d_len)
{
	int	zeros;

	zeros = 0;
	if (fmt->prec > d_len)
		zeros = fmt->prec - d_len;
	else if (fmt->flags & FLAG_ZERO)
		zeros = fmt->width - d_len;
	if (zeros < 0)
		return (0);
	return (zeros);
}

static void	fill_number(char *dst, char *digits, int d_len, int zeros)
{
	ft_memset(dst, '0', zeros);
	ft_memcpy(dst + zeros, digits, d_len);
}

static char	*format_uint(t_fmt *fmt, char *arg)
{
	char	*result;
	int		d_len;
	int		zeros;
	int		total;

	d_len = ft_strlen(arg);
	if (arg[0] == '0' && fmt->prec == 0)
		d_len = 0;
	zeros = get_zeros(fmt, d_len);
	total = max(fmt->width, zeros + d_len);
	result = ft_calloc(total + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_memset(result, ' ', total);
	if (fmt->flags & FLAG_DASH)
		total = zeros + d_len;
	fill_number(result + total - d_len - zeros, arg, d_len, zeros);
	return (result);
}

char	*print_un(char *str, t_fmt *fmt, unsigned int arg)
{
	char	*raw;
	char	*result;

	free(str);
	raw = ft_uitoa(arg);
	if (!raw)
		return (NULL);
	if (!fmt)
		return (raw);
	result = format_uint(fmt, raw);
	free(raw);
	return (result);
}
