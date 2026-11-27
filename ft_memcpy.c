/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 15:39:31 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:05:52 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We copy 'n' bytes from memory area src to memory area dest
// The memory areas must not overlap

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*src2;
	unsigned char	*dest2;

	src2 = (unsigned char *)src;
	dest2 = (unsigned char *)dest;
	while (n > 0)
	{
		*dest2 = *src2;
		src2++;
		dest2++;
		n--;
	}
	return (dest);
}

/*int	main(void)
{
	char *src2;
	char dest2[8];

	src2 = "Hola";
	ft_memcpy(dest2, "Mundo", 5);
	printf("%s\n", (char *)ft_memcpy(dest2 + 2, src2, 1));
	return (0);
}*/
