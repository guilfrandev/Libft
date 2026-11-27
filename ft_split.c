/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 15:41:12 by guilfran          #+#    #+#             */
/*   Updated: 2026/10/07 16:21:30 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_words(const char *s, char c)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			j++;
		while (s[i] != c && s[i] != '\0')
			i++;
	}
	return (j);
}


static char	*ft_fill(const char *s, int start, int end)
{
	char	*s2;
	int		i;

	s2 = malloc((end - start + 1) * sizeof(char));
	if (s2 == NULL)
		return (NULL);
	i = 0;
	while (start - end)
	{
		s2[i] = s[start];
		i++;
		start++;
	}
	s2[i] = '\0';
	return (s2);
}

char	**ft_split(const char *s, char c)
{
	char	**s2;
	int		i;
	int		j;
	int		k;

	s2 = malloc((ft_words(s, c) + 1) * sizeof(char *));
	if (s2 == NULL)
		return (NULL);
	j = 0;
	i = 0;
	while (s[j] != '\0')
	{
		while (s[j] == c)
			j++;
		if (s[j] == '\0')
			break ;
		k = 0;
		while (s[j + k] != c && s[j + k] != '\0')
			k++;
		s2[i] = ft_fill(s, j, (j + k));
		i++;
		j = j + k;
	}
	s2[i] = NULL;
	return (s2);
}

/*
int	main(void)
{
	char	**resultado;
	int		i;

	resultado = ft_split("dHOLAdddQUEdTALddd", 'd');
	i = 0;
	while (resultado[i])
	{
		printf("%s\n", resultado[i]);
		i++;
	}
	return (0);
} 
*/