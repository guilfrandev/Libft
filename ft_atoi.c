/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 17:55:45 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/28 16:41:30 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We converte a char to a int, deleting whitespaces, then checking the 
// signe (we return 0 if two negatives signes are together) and finally 
// we obtain the numbers until we find a no number.

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	j;
	int	nb;

	i = 0;
	j = 1;
	nb = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
		{
			if (nptr[i + 1] == '-' || nptr[i + 1] == '+')
				return (0);
			j = j * -1;
		}
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		nb = (nb * 10) + (nptr[i] - 48);
		i++;
	}
	return (nb * j);
}

/*int	main(void)
{
	printf("Resultado negativo -> %i\n", ft_atoi("   -123a"));
	printf("Resultado positivo -> %i\n", ft_atoi("   +123a"));
	printf("Resultado nulo -> %i\n", ft_atoi("   -+123a"));
	return (0);
}*/
