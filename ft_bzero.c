/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/14 15:32:50 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/26 13:30:30 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We put null character into first 'n' bytes of 's'

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*str;

	str = (unsigned char *)s;
	while (n > 0)
	{
		*str = '\0';
		n--;
		str++;
	}
}

/*int	main(void)
{
	char str[3];

	str[0] = 'A';
	str[1] = 'B';
	str[2] = 'C';
	ft_bzero(str, 2);
	printf("%s\n", str);
	return (0);
}*/
