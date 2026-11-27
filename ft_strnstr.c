/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 13:50:25 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/26 16:01:24 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We search little into the first 'len' character of big. 
// If we find it, we return a pointer to the occurrence.

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (big[i + j] != '\0' && (i + j) < len && big[i + j] == little[j])
		{
			if (little[j + 1] == '\0')
				return ((char *)&big[i]);
			j++;
		}
		i++;
	}
	return (NULL);
}

/*int main(void)
{
	printf("%s\n", ft_strnstr("HolaQueTalEstamos", "Q", 17));
	return (0);
}*/
