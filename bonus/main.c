/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 21:04:48 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 21:37:55 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"
#include <stdio.h>

int	main(void)
{
	char	*str = "%-10X\n";
	int		ret1;
	int		ret2;

	ret1 = printf(str, 23123);
	ret2 = ft_printf(str, 23123);
	printf("ret1: %i ", ret1 - 1);
	printf("| ret2: %i\n", ret2 - 1);
}
