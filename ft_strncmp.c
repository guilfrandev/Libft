/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 15:10:23 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/26 14:13:11 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We compare if the first n character of the strings s1 and s2 its the same. 
// If it is, we return 0. If not, we subtract the value in ascii and return it

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i] && i < n - 1)
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*int main(void)
{
	printf("%i\n", ft_strncmp("Hola", "Hola", 4));
	printf("%i\n", ft_strncmp("Hbla", "Hala", 4));
	printf("%i\n", ft_strncmp("Hola", "Hola", 4));
	printf("%i\n", ft_strncmp("Hola", "Gola", 0));
	return (0);
}*/
