/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oadiyasu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 12:53:12 by oadiyasu          #+#    #+#             */
/*   Updated: 2025/07/23 13:52:48 by oadiyasu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <string.h>
#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src [i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

/*int	main(void)
{
	char	src_s[100];
	char	dest_s[100];
	int		n;

	ft_strncpy(src_s, "Source\n", 8);
	ft_strncpy(dest_s, "Destination\n", 12);
	n = 8;
	ft_strncpy(dest_s, src_s, n);
	printf("%s", dest_s);
	return (0);
}*/
