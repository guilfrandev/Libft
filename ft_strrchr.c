/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 14:54:23 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:03:55 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We return the last occurrence of the character 'c' into the 's' string

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*temp;

	i = 0;
	temp = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			temp = (char *)&s[i];
		i++;
	}
	if (s[i] == (char)c)
		temp = (char *)&s[i];
	return (temp);
}

/*int main(void)
{
	char s2[] = "Coracola";

	printf("%s\n", ft_strrchr(s2, 'o'));
}*/
