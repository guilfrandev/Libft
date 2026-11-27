/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 19:48:30 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 22:07:02 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (lst == NULL || new == NULL)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

/*int main(void)
{
	t_list  *head;
	t_list  *n1;
	t_list  *n2;
	t_list  *n3;


	head = NULL;
	n1 = ft_lstnew("Hola");
	ft_lstadd_front(&head, n1);
	n2 = ft_lstnew("Mundo");
	ft_lstadd_front(&head, n2);
	n3 = ft_lstnew("Final");
	ft_lstadd_back(&head, n3);
	printf("%s\n", (char *)ft_lstlast(head)->content);

}*/