/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fmt_bonus.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabd-elh <mabd-elh@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:47:38 by mabd-elh          #+#    #+#             */
/*   Updated: 2026/12/09 19:42:03 by mabd-elh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static void	normlize_fmt(t_fmt *fmt)
{
	if ((fmt->flags & (FLAG_ZERO | FLAG_DOT)) == (FLAG_ZERO | FLAG_DOT))
		fmt->flags &= ~FLAG_ZERO;
	if ((fmt->flags & (FLAG_ZERO | FLAG_DASH)) == (FLAG_ZERO | FLAG_DASH))
		fmt->flags &= ~FLAG_ZERO;
}

t_fmt	*init_fmt(char *flg)
{
	t_fmt	*fmt;

	if (!flg)
		return (NULL);
	fmt = malloc(sizeof(t_fmt));
	if (!fmt)
		return (NULL);
	fmt->flags = 0;
	fmt->prec = 0;
	fmt->width = 0;
	while (*flg && (!ft_isdigit((int)*flg) || *flg == '0') && *flg != '.')
	{
		if (*flg == '0')
			fmt->flags |= FLAG_ZERO;
		else if (*flg == '-')
			fmt->flags |= FLAG_DASH;
		flg++;
	}
	if (*flg && ft_isdigit((int)*flg))
		fmt->width = ft_atoi(flg);
	while (*flg && ft_isdigit((int)*flg))
		flg++;
	if (*flg && *flg == '.')
	{
		fmt->flags |= FLAG_DOT;
		flg++;
		if (flg)
			fmt->prec = ft_atoi(flg);
		else
			fmt->prec = 0;
	}
	normlize_fmt(fmt);
	return (fmt);
}
