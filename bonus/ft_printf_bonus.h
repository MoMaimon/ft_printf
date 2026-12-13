/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf_bonus.h                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 20:25:00 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/13 20:49:57 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_BONUS_H
# define FT_PRINTF_BONUS_H
# include "../libft/libft.h"
# include <unistd.h>
# include <stdarg.h>
# define FLAG_ZERO 1
# define FLAG_DASH 2
# define FLAG_DOT 4
# define FLAG_PLUS 8
# define FLAG_SPACE 16
# define FLAG_HASH 32

typedef struct s_fmt
{
	int	flags;
	int	prec;
	int	width;
}	t_fmt;

int		ft_printf(const char *format, ...);
void	ft_putadd(void *ptr);
int		selector(void **content, va_list args, int *ischar);
int		va_lstiter(t_list *lst, int (*f)(void * *, va_list, int *), va_list args);
int		print_iter(t_list *lst, int (*f)(void *, int));
void	*clr_null(t_list **lst);
char	*print_char(char *str, t_fmt *f, int arg, int *ischar);
char	*print_str(char *str, t_fmt *f, char *arg);
char	*print_ptr(char *str, t_fmt *f, void *arg);
char	*print_int(char *str, t_fmt *f, int arg);
char	*print_un(char *str, t_fmt *f, unsigned int arg);
char	*print_hex(char *str, t_fmt *f, unsigned int arg, char x);
char	*print_mod(char *str);
char	*ft_dtox(unsigned long dec, char *digits);
int		max(int num1, int num2);
int		min(int num1, int num2);
t_fmt	*init_fmt(char *flg);
void	left_pad(char *str, char *arg);
char	*ft_uitoa(unsigned int n);
#endif
