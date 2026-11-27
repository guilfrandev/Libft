/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 12:29:26 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/28 20:01:39 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*s2;
	size_t	i;

	if (s == NULL)
		return (NULL);
	if (start > ft_strlen(s))
	{
		s2 = malloc(1 * sizeof(char));
		s2[0] = '\0';
		return (s2);
	}
	i = ft_strlen(s) - start;
	if (len < i)
		s2 = malloc((len + 1) * sizeof(char));
	else
		s2 = malloc((i + 1) * sizeof(char));
	if (s2 == NULL)
		return (NULL);
	i = 0;
	while (s[start] && i < len)
		s2[i++] = s[start++];
	s2[i] = '\0';
	return (s2);
}

/*int main(void)
{
	char s[] = "Elefante";


	printf("%s\n", ft_substr(s, 2, 4));
	return(0);
}*/