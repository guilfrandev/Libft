/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 20:43:45 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 22:13:57 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*now;
	t_list	*temp;

	if (lst == NULL || *lst == NULL || del == NULL)
		return ;
	now = *lst;
	while (now != NULL)
	{
		temp = now->next;
		ft_lstdelone(now, del);
		now = temp;
	}
	*lst = NULL;
}
