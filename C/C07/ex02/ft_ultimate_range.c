/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 00:05:58 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/07 00:13:27 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	*result;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	result = malloc((max - min) * sizeof(int));
	if (!result)
	{
		*range = NULL;
		return (-1);
	}
	i = 0;
	while (min < max)
	{
		result[i] = min;
		min++;
		i++;
	}
	*range = result;
	return (i);
}
/*
#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max);

int	main(int argc, char *argv[])
{
	int	*result;
	int	min;
	int	max;
	int	size;
	int	i;

	if (argc != 3)
	{
		printf("Usage: %s <min> <max>\n", argv[0]);
		return (1);
	}
	min = atoi(argv[1]);
	max = atoi(argv[2]);
	size = ft_ultimate_range(&result, min, max);
	if (size == -1)
	{
		printf("Memory allocation failed.\n");
		return (1);
	}
	else if (size == 0)
	{
		printf("No range (min >= max)\n");
		return (0);
	}
	i = 0;
	while (i < size)
	{
		printf("%d\n", result[i]);
		i++;
	}
	printf("Size: %d\n", size);
	free(result);
	return (0);
}*/
