/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 20:20:05 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 20:48:52 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*void del(void *n)
{
	printf("Liberando contenido\n");
	free(n);
}*/
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->content);
	free(lst);
}

/*int main(void)
{
	t_list *n1;
	char *texto;

	texto = ft_strdup("Contenido");
	n1 = ft_lstnew(texto);
	printf("%s\n", (char *)n1->content);
	ft_lstdelone(n1, del);
	return (0);
}*/