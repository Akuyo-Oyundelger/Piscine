/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 11:47:46 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/07 11:52:29 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int numbr)
{
	if (numbr < 0)
	{
		ft_putchar('-');
		numbr = -numbr;
	}
	if (numbr >= 10)
		ft_putnbr(numbr / 10);
	ft_putchar('0' + (numbr % 10));
}

int		main(void)
{
	// ft_putnbr(42);
	// ft_putnbr(4578941);
	// ft_putnbr(-1);
	ft_putnbr(-457894);
}
