/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 23:58:31 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/07 00:45:58 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*tab;
	int	size;

	if (min >= max)
		return (0);
	size = max - min;
	tab = malloc(size * sizeof(int));
	if (!tab)
		return (0);
	i = 0;
	while (i < size)
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}
/*
#include <stdio.h>

int	main(int argc, char *argv[])
{
	int	min;
	int	max;
	int	*result;
	int	i;

	if (argc != 3)
	{
		printf("Usage: %s <min> <max>\n", argv[0]);
		return (1);
	}
	min = atoi(argv[1]);
	max = atoi(argv[2]);
	result = ft_range(min, max);
	if (!result)
	{
		printf("NULL\n");
		return (0);
	}
	i = 0;
	while (i < max - min)
	{
		printf("%d\n", result[i]);
		i++;
	}
	free(result);
	return (0);
}*/
