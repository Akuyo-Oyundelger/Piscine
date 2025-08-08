/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 15:15:05 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/22 15:33:19 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}
/*
int	main(void)
{
	int	num1;
	int	num2;
	int	*a;
	int	*b;

	num1 = 15;
	num2 = 2;
	a = &num1;
	b = &num2;
	printf("%d %d\n", num1, num2);
	ft_ultimate_div_mod(a, b);
	printf("%d %d\n", *a, *b);
}*/
