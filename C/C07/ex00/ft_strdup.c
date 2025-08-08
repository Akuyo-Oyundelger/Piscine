/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 01:16:45 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/08/06 01:26:46 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		len_src;
	char	*dest;
	int		i;

	if (src == NULL)
		return (NULL);
	len_src = ft_strlen(src);
	dest = malloc(len_src + 1);
	if (!dest)
		return (NULL);
	i = 0;
	while (i < len_src)
	{
		dest[i] = src[i];
		i++;
	}
	dest[len_src] = '\0';
	return (dest);
}
/*
#include <stdlib.h>
#include <stdio.h>

int	main(int argc, char *argv[])
{
	char	*src;
	char	*dest;

	if (argc != 2)
		return (1);
	src = argv[1];
	dest = ft_strdup(src);
	if (!dest)
	{
		printf("Memory allocation failed.\n");
		return (1);
	}
	printf("%s\n", dest);
	printf("%p - %p\n", (void *)src, (void *)dest);
	free(dest);
	return (0);
}*/
