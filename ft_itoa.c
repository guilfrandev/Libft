/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 18:59:59 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 13:26:41 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_counter(long n)
{
	int	i;

	i = 0;
	if (n <= 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*s;
	int		i;
	long	j;

	j = n;
	s = malloc((ft_counter(j) + 1) * sizeof(char));
	if (s == NULL)
		return (NULL);
	i = ft_counter(j) - 1;
	if (j < 0)
	{
		s[0] = '-';
		j = j * -1;
	}
	while (i >= (n < 0))
	{
		s[i] = (j % 10) + 48;
		j = j / 10;
		i--;
	}
	i = ft_counter(n);
	s[i] = '\0';
	return (s);
}
/*int main(void)
{
	printf("%s\n", ft_itoa(-209));
	printf("%s\n", ft_itoa(0));
	printf("%s\n", ft_itoa(209));
	printf("%s\n", ft_itoa(-2147483648));
	return (0);
}*/
