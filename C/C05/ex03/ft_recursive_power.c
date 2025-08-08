/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 13:48:30 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/03 13:54:28 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power == 1)
		return (nb);
	return (ft_recursive_power(nb, power -1) * (nb));
}
/*
#include <stdio.h>
int main()
{
	int nb;
	int power;

	nb = 2;
	power = 5;
	printf("%d\n", ft_recursive_power(nb, power));
}*/
