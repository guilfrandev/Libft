/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 19:39:41 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 21:04:18 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

/*int main(void)
{
	t_list *head;
	t_list *n1;
	t_list *n2;
	t_list *j;

	head = NULL;
	n1 = ft_lstnew("Hola");
	ft_lstadd_front(&head, n1);
	n2 = ft_lstnew("Mundo");
	ft_lstadd_front(&head, n2);
	j = ft_lstlast(head);
	printf("%s\n", (char *)j->content);
	return (0);
}*/