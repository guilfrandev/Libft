/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 18:33:46 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 19:50:50 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (new == NULL || lst == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}

/*int	main(void)
{
	t_list	*head;
	t_list	*n1;
	t_list	*n2;

	head = NULL;
	n1 = ft_lstnew("Mundo");
	ft_lstadd_front(&head, n1);
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next);
	n2 = ft_lstnew("Hola");
	ft_lstadd_front(&head, n2);
	printf("%s\n", (char *)head->content);
	printf("%s\n", (char *)head->next->content);
	printf("%s\n", (char *)head->next->next);
	return (0);
}*/
