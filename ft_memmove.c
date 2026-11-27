/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 15:45:57 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:21:05 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We copy 'n' bytes from src to dest
// This is safe even if memory overlaps

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*src2;
	unsigned char	*dest2;
	size_t			i;

	src2 = (unsigned char *)src;
	dest2 = (unsigned char *)dest;
	if (dest2 > src2)
	{
		while (n-- > 0)
			dest2[n] = src2[n];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			dest2[i] = src2[i];
			i++;
		}
	}
	return (dest);
}

/*int	main(void)
{
	char *src2;
	char dest2[8];

	src2 = "Mundo";
	ft_memmove(dest2, "Hola", 4);
	printf("%s\n", (char *)ft_memmove(dest2 + 2, src2, 1));
}*/
