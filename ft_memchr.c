/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 16:18:34 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:22:42 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We check the first n bytes from 's' and 
// we look if into this bytes we find the character 'c'

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*s2;

	s2 = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (s2[i] == (unsigned char)c)
			return (&s2[i]);
		i++;
	}
	return (NULL);
}

/*int main(void)
{
	printf("%s\n", (char *)ft_memchr("Hola", 'o', -2));
	return (0);
}*/
