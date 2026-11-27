/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guilfran <guilfran@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 19:29:14 by guilfran          #+#    #+#             */
/*   Updated: 2026/09/29 19:50:59 by guilfran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	i;

	i = 0;
	while (lst != NULL)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

/*int main(void)
{
	t_list *head;
	t_list *n1;
	t_list *n2;
	int i;

	i = 0;
	head = NULL;
	n1 = ft_lstnew("Hola");
	ft_lstadd_front(&head, n1);
	n2 = ft_lstnew("Mundo");
	ft_lstadd_front(&head, n2);
	i = printf("%d\n", ft_lstsize(head));
	return (0);
}*/