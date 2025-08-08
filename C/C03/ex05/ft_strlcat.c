/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 17:13:40 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/29 05:11:44 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_len;
	unsigned int	src_len;
	unsigned int	i;

	dest_len = 0;
	while (dest[dest_len] && dest_len < size)
		dest_len++;
	src_len = 0;
	while (src[src_len])
		src_len++;
	if (size <= dest_len)
		return (size + src_len);
	i = 0;
	while (src[i] && (dest_len + i + 1) < size)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	if (dest_len + i < size)
		dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}
/*#include <stdio.h>

int	main(void)
{
	char dest[20] = "asaa";
	char src[] = "53smnfl 75s";
	unsigned int size = 10;
	unsigned int ret = ft_strlcat(dest, src, size);

	printf("After ft_strlcat:\n");
	printf("dest = \"%s\"\n", dest);
	printf("Return value = %u\n", ret);
	return 0;
}*/
