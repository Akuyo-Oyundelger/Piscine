/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/02 21:06:04 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/03 11:42:19 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	res;
	int	i;

	if ((nb < 0) || (nb > 12))
		return (0);
	res = 1;
	i = 0;
	while (i < nb)
	{
		res *= i + 1;
		i++;
	}
	return (res);
}
/*
#include <stdio.h>
#include <string.h>

int main(void)
{
	int nb;
	nb = 3;

	printf("%d\n", ft_iterative_factorial(nb));
}*/
