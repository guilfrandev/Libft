/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 21:24:37 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 22:23:58 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*lnew;
	t_list	*nnew;
	void	*ncontent;

	if (lst == NULL || f == NULL)
		return (NULL);
	lnew = NULL;
	while (lst != NULL)
	{
		ncontent = f(lst->content);
		nnew = ft_lstnew(ncontent);
		if (nnew == NULL)
		{
			del(ncontent);
			ft_lstclear(&lnew, del);
			return (NULL);
		}
		ft_lstadd_back(&lnew, nnew);
		lst = lst->next;
	}
	return (lnew);
}
