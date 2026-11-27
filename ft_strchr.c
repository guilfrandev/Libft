/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 14:41:41 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:27:04 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We return a pointer to the first occurrence 
// of the character 'c' into the 's' string

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}

/*int main(void)
{
	char s2[] = "Hola";

	printf("%s\n", ft_strchr(s2, 'l'));
}*/
