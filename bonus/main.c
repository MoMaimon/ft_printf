/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mabd-elh <mabd-elh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/29 21:04:48 by mabd-elh         #+#    #+#              */
/*   Updated: 2026/12/12 21:57:34 by mabd-elh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_bonus.h"
#include <stdio.h>

int	main(void)
{
	char	*str = "%0.d\n";
	int		ret1;
	int		ret2;

	ret1 = printf(str, 0);
	ret2 = ft_printf(str, 0);
	printf("ret1: %i ", ret1 - 1);
	printf("| ret2: %i\n", ret2 - 1);
}

// #include <stdio.h>
// #include <limits.h>
// #define TEST(fmt, ...) do { int r1, r2; printf("FMT: %-14s | ", fmt); fflush(stdout); printf("ORIG: ["); r1 = printf(fmt, __VA_ARGS__); printf("] (%d) | ", r1); fflush(stdout); printf("FT: ["); fflush(stdout); r2 = ft_printf(fmt, __VA_ARGS__); printf("] (%d) %s\n", r2, (r1 == r2) ? "OK" : "<-- RET MISMATCH"); } while (0)

// int	main(void)
// {
// 	int		x = 42;
// 	void	*ptr = &x;
// 	void	*null_ptr = NULL;
// 	char	*null_str = NULL;

// 	printf("=== 1. WIDTH ONLY ===\n");
// 	TEST("%5c", 'A');
// 	TEST("%5c", '\0');
// 	TEST("%1c", 'A');
// 	TEST("%10s", "hello");
// 	TEST("%2s", "hello");
// 	TEST("%6d", 42);
// 	TEST("%6d", -42);
// 	TEST("%2d", 12345);
// 	TEST("%6u", 42u);
// 	TEST("%6x", 0x2a);
// 	TEST("%20p", ptr);
// 	TEST("%15p", null_ptr);
// 	printf("\n=== 2. LEFT-ALIGN (-) + WIDTH ===\n");
// 	TEST("%-5c", 'A');
// 	TEST("%-5c", '\0');
// 	TEST("%-10s", "hello");
// 	TEST("%-2s", "hello");
// 	TEST("%-6d", 42);
// 	TEST("%-6d", -42);
// 	TEST("%-6u", 42u);
// 	TEST("%-6X", 0x2a);
// 	TEST("%-20p", ptr);
// 	TEST("%-d", 42);
// 	printf("\n=== 3. PRECISION (.) ONLY ===\n");
// 	TEST("%.3s", "abcdef");
// 	TEST("%.10s", "abc");
// 	TEST("%.0s", "abc");
// 	TEST("%.s", "abc");
// 	TEST("%.6s", null_str);
// 	TEST("%.3s", null_str);
// 	TEST("%.5d", 42);
// 	TEST("%.5d", -42);
// 	TEST("%.2d", 12345);
// 	TEST("%.0d", 0);
// 	TEST("%.d", 0);
// 	TEST("%.0d", 5);
// 	TEST("%.5u", 42u);
// 	TEST("%.0u", 0u);
// 	TEST("%.5x", 0x2a);
// 	TEST("%.0x", 0x0);
// 	TEST("%.5d", INT_MIN);
// 	printf("\n=== 4. WIDTH + PRECISION ===\n");
// 	TEST("%10.3s", "abcdef");
// 	TEST("%3.10s", "abcdef");
// 	TEST("%8.0s", "abcdef");
// 	TEST("%8.5d", 42);
// 	TEST("%8.5d", -42);
// 	TEST("%5.8d", -42);
// 	TEST("%5.0d", 0);
// 	TEST("%5.0d", 42);
// 	TEST("%8.5u", 42u);
// 	TEST("%5.0u", 0u);
// 	TEST("%8.5x", 0x2a);
// 	TEST("%5.0x", 0x0);
// 	printf("\n=== 5. LEFT-ALIGN (-) + WIDTH + PRECISION ===\n");
// 	TEST("%-10.3s", "abcdef");
// 	TEST("%-3.10s", "abcdef");
// 	TEST("%-8.0s", "abcdef");
// 	TEST("%-8.5d", 42);
// 	TEST("%-8.5d", -42);
// 	TEST("%-5.8d", -42);
// 	TEST("%-5.0d", 0);
// 	TEST("%-5.0d", 42);
// 	TEST("%-8.5u", 42u);
// 	TEST("%-5.0u", 0u);
// 	TEST("%-8.5X", 0x2a);
// 	TEST("%-5.0X", 0x0);
// 	return (0);
// }
