/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 20:45:18 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/26 19:05:39 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We allocate memory for an arary of nmemb elements of size bytes
// each and return a pointer to the allocated memory

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*str;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if ((nmemb * size) / nmemb != size)
		return (0);
	str = malloc(nmemb * size);
	if (str == NULL)
		return (NULL);
	ft_bzero(str, nmemb * size);
	return (str);
}

/*int main(void)
{
	printf("%s", (char *)ft_calloc(4, sizeof(char)));
	return (0);
}*/
