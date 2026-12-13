/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 21:04:48 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 20:57:10 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"
#include <stdio.h>

int	main(void)
{
	char	*str = "%.u\n";
	int		ret1;
	int		ret2;

	ret1 = printf(str, 0);
	ret2 = ft_printf(str, 0);
	printf("ret1: %i ", ret1 - 1);
	printf("| ret2: %i\n", ret2 - 1);
}
