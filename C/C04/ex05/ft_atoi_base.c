/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 15:39:31 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/30 16:45:47 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_validate_base(char *base)
{
	int	i;
	int	j;
	int	len;

	len = ft_strlen(base);
	if (len < 2)
		return (0);
	i = -1;
	while (++i < len)
	{
		if (base[i] == '+' || base[i] == '-' || base[i] == ' '
			|| (base[i] >= 9 && base[i] <= 13))
			return (0);
		j = i;
		while (++j < len)
		{
			if (base[i] == base[j])
				return (0);
		}
	}
	return (1);
}

char	*ft_skip_signs(char *str, int *neg)
{
	*neg = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			*neg *= -1;
		str++;
	}
	return (str);
}

int	ft_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	result;
	int	digit;
	int	neg;
	int	base_len;

	result = 0;
	if (!ft_validate_base(base))
		return (0);
	base_len = ft_strlen(base);
	str = ft_skip_signs(str, &neg);
	digit = ft_index(*str, base);
	while (digit != -1)
	{
		result = result * base_len + digit;
		str++;
		digit = ft_index(*str, base);
	}
	return (result * neg);
}
/*
int main(void)
{
    printf("(binary): %d\n", ft_atoi_base("1011", "01"));
    printf("(decimal): %d\n", ft_atoi_base("  -123", "0123456789"));
    printf("(hex): %d\n", ft_atoi_base("1A", "0123456789ABCDEF"));
    printf("(custom base): %d\n", ft_atoi_base("nvp", "poneyvif"));
    printf("(invalid char): %d\n", ft_atoi_base("zzz", "01"));
    printf("(invalid base): %d\n", ft_atoi_base("123", "0+1"));
    printf("(multiple signs): %d\n", ft_atoi_base(" --+--+1011", "01"));
    return (0);
}*/
