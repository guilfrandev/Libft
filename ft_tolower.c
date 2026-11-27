/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/15 13:46:02 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/23 12:03:45 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// We transform an uppercase letter to lowercase letter and we return it

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c = c + 32;
	return (c);
}

/*int main(void)
{
    printf("%c\n", ft_tolower('0'));
    printf("%c\n", ft_tolower('A'));
    printf("%c\n", ft_tolower('a'));
    return (0);
}*/
