/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 15:48:53 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/26 19:06:25 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We copy 'size - 1' characters from src to dst, then we put a '\0',
// and return the amount of characters pasted

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size != 0)
	{
		while (src[i] != '\0' && i < size - 1)
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	while (src[i] != '\0')
		i++;
	return (i);
}

/*int	main(void)
{
	char	dest2[10];

	printf("%ld\n", ft_strlcpy(dest2, "Mundo", 6));
	printf("%s\n", dest2);
	return (0);
}*/
