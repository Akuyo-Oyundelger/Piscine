/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 14:27:48 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/31 14:33:20 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr_rec(long nbr, int base_nb, char *base)
{
	if (nbr < 0)
	{
		ft_putchar('-');
		nbr = -nbr;
	}
	if (nbr >= base_nb)
		ft_putnbr_rec(nbr / base_nb, base_nb, base);
	ft_putchar(base[nbr % base_nb]);
}

int	ft_validate_base(char *base)
{
	int	i;
	int	j;
	int	base_len;

	base_len = ft_strlen(base);
	if (base_len < 2)
		return (-1);
	i = 0;
	while (i < base_len)
	{
		if (base[i] == '+' || base[i] == '-'
			|| (base[i] >= 9 && base[i] <= 13) || base[i] == ' ')
			return (-1);
		j = i + 1;
		while (j < base_len)
		{
			if (base[i] == base[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (base_len);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	base_len;

	base_len = ft_validate_base(base);
	if (base_len == -1)
		return ;
	ft_putnbr_rec((long)nbr, base_len, base);
}
/*
int	main(void)
{
	ft_putnbr_base(1234, "0123456789");
	write(1, "\n", 1);
	ft_putnbr_base(1234, "01");
	write(1, "\n", 1);
	ft_putnbr_base(1234, "0123456789ABCDEF");
	write(1, "\n", 1);
	ft_putnbr_base(1234, "poneyvif");
	write(1, "\n", 1);
	ft_putnbr_base(-1234, "0123456789");
	write(1, "\n", 1);
	ft_putnbr_base(42, "0+1");
	write(1, "\n", 1);
	return (0);
}*/
