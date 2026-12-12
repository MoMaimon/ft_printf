/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_int_bonus.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/11 13:22:29 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/12 21:59:50 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

// static void	handle_lzeros(t_fmt *fmt, char *arg, int is_neg)
// {
// 	int	len;

// 	if (fmt->flags & FLAG_ZERO)
// 		len = fmt->width;
// 	else
// 		len = fmt->prec;
// }

// static char	*handle_flags(t_fmt *fmt, char *arg, int is_neg)
// {
// 	int		width;
// 	size_t	len;
// 	char	*str;

// 	len = max(fmt->prec, ft_strlen(arg) - is_neg);
// 	width = max(fmt->width, len);
// 	str = ft_calloc(width + 1, sizeof(char));
// 	if (!str)
// 		return (NULL);
// 	ft_memset(str, ' ', width);
// 	if (fmt->flags & FLAG_DASH)
// 		ft_memcpy(str, arg, len);
// 	else
// 		ft_memcpy(str + (width - len), arg, len);
// 	return (str);
// }

// char	*print_int(char *str, t_fmt *fmt, int arg)
// {
// 	char	*str2;

// 	free(str);
// 	str2 = ft_itoa(arg);
// 	if (fmt)
// 		return (handle_flags(fmt, str2, str2[0] == '-'));
// 	return (str2);
// }

static char	get_sign(t_fmt *fmt, int is_neg)
{
	if (is_neg)
		return ('-');
	if (fmt->flags & FLAG_PLUS)
		return ('+');
	if (fmt->flags & FLAG_SPACE)
		return (' ');
	return (0);
}

static int	get_zeros(t_fmt *fmt, int d_len, int has_sign)
{
	int	zeros;

	zeros = 0;
	if (fmt->prec > d_len)
		zeros = fmt->prec - d_len;
	else if (fmt->flags & FLAG_ZERO)
		zeros = fmt->width - d_len - has_sign;
	if (zeros < 0)
		return (0);
	return (zeros);
}

static void	fill_number(char *dst, char *digits, int d_len, int zeros)
{
	ft_memset(dst, '0', zeros);
	ft_memcpy(dst + zeros, digits, d_len);
}

static char	*format_int(t_fmt *fmt, char *arg, int is_neg)
{
	char	*result;
	char	sign;
	int		d_len;
	int		zeros;
	int		total;

	sign = get_sign(fmt, is_neg);
	d_len = ft_strlen(arg + is_neg);
	if (arg[0] == '0' && fmt->prec == 0)
		d_len = 0;
	zeros = get_zeros(fmt, d_len, sign != 0);
	total = max(fmt->width, (sign != 0) + zeros + d_len);
	result = ft_calloc(total + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_memset(result, ' ', total);
	if (fmt->flags & FLAG_DASH)
		total = (sign != 0) + zeros + d_len;
	if (sign)
		result[total - d_len - zeros - 1] = sign;
	fill_number(result + total - d_len - zeros, arg + is_neg, d_len, zeros);
	return (result);
}

char	*print_int(char *str, t_fmt *fmt, int arg)
{
	char	*raw;
	char	*result;

	free(str);
	raw = ft_itoa(arg);
	if (!raw)
		return (NULL);
	if (!fmt)
		return (raw);
	result = format_int(fmt, raw, arg < 0);
	free(raw);
	return (result);
}
