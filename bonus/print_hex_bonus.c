/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_hex_bonus.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/11 13:40:58 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 21:36:55 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	get_zeros(t_fmt *fmt, int d_len, int has_pfx)
{
	int	zeros;

	zeros = 0;
	if (fmt->prec > d_len)
		zeros = fmt->prec - d_len;
	else if (fmt->flags & FLAG_ZERO)
		zeros = fmt->width - d_len - (has_pfx * 2);
	if (zeros < 0)
		return (0);
	return (zeros);
}

static void	fill_hex(char *dst, char *raw, int d_len, int zeros)
{
	ft_memset(dst, '0', zeros);
	ft_memcpy(dst + zeros, raw, d_len);
}

static char	*format_hex(t_fmt *fmt, char *raw, int has_pfx, char x)
{
	char	*res;
	int		d_len;
	int		zeros;
	int		total;

	d_len = ft_strlen(raw);
	if (raw[0] == '0' && fmt->prec == 0)
		d_len = 0;
	zeros = get_zeros(fmt, d_len, has_pfx);
	total = (has_pfx * 2) + zeros + d_len;
	if (fmt->width > total)
		total = fmt->width;
	res = ft_calloc(total + 1, sizeof(char));
	if (!res)
		return (NULL);
	ft_memset(res, ' ', total);
	if (fmt->flags & FLAG_DASH)
		total = (has_pfx * 2) + zeros + d_len;
	if (has_pfx)
		res[total - d_len - zeros - 2] = '0';
	if (has_pfx)
		res[total - d_len - zeros - 1] = x;
	fill_hex(res + total - d_len - zeros, raw, d_len, zeros);
	return (res);
}

char	*print_hex(char *str, t_fmt *fmt, unsigned int arg, char x)
{
	char	*digits;
	char	*hex;
	char	*result;

	free(str);
	if (x == 'x')
		digits = "0123456789abcdef";
	else
		digits = "0123456789ABCDEF";
	hex = ft_dtox(arg, digits);
	if (!hex)
		return (NULL);
	if (!fmt)
		return (hex);
	result = format_hex(fmt, hex, (fmt->flags & FLAG_HASH) && arg != 0, x);
	free(hex);
	return (result);
}
