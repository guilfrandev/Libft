/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 15:40:33 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 18:33:31 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*n1;

	n1 = malloc(sizeof(t_list));
	if (n1 == NULL)
		return (NULL);
	n1->content = content;
	n1->next = NULL;
	return (n1);
}

/*int	main(void)
{
	char *texto = "Hola Málaga";
	t_list *nodo;

	nodo = ft_lstnew(texto);
	if (nodo == NULL)
		return (1);
	printf("%s\n", (char *)nodo->content);
	return (0);
}*/