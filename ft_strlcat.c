/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 12:59:41 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:05:35 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We put 'size - 1' amount of character from src to dst
// We return the lenght of dst plus lenght of src

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (dst[i] != '\0' && i < size)
		i++;
	if (i < size)
	{
		while (src[j] != '\0' && (i + j + 1) < size)
		{
			dst[i + j] = src[j];
			j++;
		}
		dst[i + j] = '\0';
	}
	while (src[j] != '\0')
		j++;
	return (i + j);
}

/*int main(void)
{
	char dest[10] = "hola";

	printf("%lu\n", ft_strlcat(dest, "Muo", 6));
	return (0);
}*/
