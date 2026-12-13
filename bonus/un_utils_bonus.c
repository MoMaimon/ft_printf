/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   un_utils_bonus.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 20:49:41 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 20:53:37 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static int	ilen(unsigned int n)
{
	int	len;

	len = 1;
	while (n / 10)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_uitoa(unsigned int n)
{
	int		len;
	char	*str;
	long	temp;

	temp = n;
	len = ilen(temp);
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	str[len] = '\0';
	while (temp / 10)
	{
		str[len - 1] = (temp % 10) + '0';
		temp /= 10;
		len--;
	}
	str[len - 1] = (temp % 10) + '0';
	return (str);
}
