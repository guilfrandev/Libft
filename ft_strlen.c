/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 13:49:46 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/28 16:41:22 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We get the length of a string.

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

/*int main(void)
{
	printf("Hola tiene en total -> %zu\n", ft_strlen("Hola"));
	return (0);
}*/
