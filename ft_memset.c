/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 15:01:45 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:20:49 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We fill a block of memory with a specific value.

// 's' is the start
// 'c' is the value that we put in the block of memory
// 'n' is the amount of bytes we modify

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*str;

	str = (unsigned char *)s;
	while (n > 0)
	{
		*str++ = c;
		n--;
	}
	return (s);
}

/*int	main(void)
{
	char str[3];

	str[0] = 'A';
	str[1] = 'B';
	str[2] = 'C';
	printf("%s\n", (char *)ft_memset(str, 'X', 2));
	return (0);
}*/
