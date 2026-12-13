/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selector_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabd-elh <mabd-elh@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 22:15:36 by mabd-elh          #+#    #+#             */
/*   Updated: 2026/12/01 16:22:41 by mabd-elh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"

static char	*selectf(t_fmt *fmt, va_list args, char *str, int *ischar)
{
	size_t	len;

	len = ft_strlen(str) - 1;
	if (str[len] == 's')
		return (print_str(str, fmt, va_arg(args, char *)));
	else if (str[len] == 'p')
		return (print_ptr(str, fmt, va_arg(args, void *)));
	else if (str[len] == 'u')
		return (print_un(str, fmt, va_arg(args, unsigned int)));
	else if (str[len] == 'x' || str[len] == 'X')
		return (print_hex(str, fmt, va_arg(args, unsigned int), str[len]));
	else if (str[len] == '%')
		return (print_mod(str));
	else if (str[len] == 'c')
		return (print_char(str, fmt, va_arg(args, int), ischar));
	else if (str[len] == 'i' || str[len] == 'd')
		return (print_int(str, fmt, va_arg(args, int)));
}

int	selector(void **content, va_list args, int *ischar)
{
	size_t	len;
	char	*str;
	t_fmt	*fmt;

	str = *content;
	if (!str)
		return (0);
	len = ft_strlen(str) - 1;
	if (str[0] != '%')
		return (1);
	fmt = NULL;
	if (len + 1 > 2)
	{
		fmt = init_fmt(ft_substr(str, 1, len - 1));
		if (!fmt)
			return (0);
	}
	*content = selectf(fmt, args, str, ischar);
	free(fmt);
	if (!*content)
		return (0);
	return (1);
}

int	print_iter(t_list *lst, int (*f)(void *, int))
{
	int	bytes;

	if (!f)
		return (-1);
	bytes = 0;
	while (lst)
	{
		bytes += f(lst->content, lst->ischar);
		lst = lst->next;
	}
	return (bytes);
}

void	*clr_null(t_list **lst)
{
	if (*lst)
		ft_lstclear(lst, free);
	return (NULL);
}

int	va_lstiter(t_list *lst, int (*f)(void **, va_list, int *), va_list args)
{
	if (!f)
		return (0);
	while (lst)
	{
		if (!f(&(lst->content), args, &(lst->ischar)))
			return (0);
		lst = lst->next;
	}
	return (1);
}
