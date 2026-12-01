/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 21:04:48 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/01 16:06:42 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"
#include <stdio.h>

int	main(void)
{
	char	*str = "%-5c\n";
	int		ret1, ret2;

	ret1 = printf(str, 'h');
	ret2 = ft_printf(str, 'f');
	printf("ret1: %i | ret2: %i", ret1, ret2);
}
