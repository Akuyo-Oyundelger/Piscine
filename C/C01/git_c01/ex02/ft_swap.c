/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 13:44:39 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/22 13:46:50 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

/*int main(void)
{
		int a;
		int b;

		a = 5;
		b = 10;
		
		printf("%d %d\n", a, b);
		ft_swap(&a, &b);
		printf("%d %d\n", a, b);
}*/
