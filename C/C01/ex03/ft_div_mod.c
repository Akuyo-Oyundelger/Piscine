/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 13:50:15 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/22 14:10:17 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
//#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*int	main(void)
{
	int	num1;
	int	num2;
	int	div;		
	int	mod;

	num1 = 15;
	num2 = 2;
	printf("%d %d\n", num1, num2);
	ft_div_mod(num1, num2, &div, &mod);
	printf("%d %d %d %d\n", num1, num2, div, mod);
}*/
