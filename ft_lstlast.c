/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:38:10 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 18:35:00 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
	{
		lst = lst->next;
	}
	return (lst);
}

/*int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*last;

	head = ft_lstnew("Hannah");
	node1 = ft_lstnew("Sulley");
	node2 = ft_lstnew("Ethan");
	ft_lstadd_front(&head, node2);
	ft_lstadd_front(&head, node1);
	last = ft_lstlast(head);
	if (last)
		printf("Last node content: %s\n", (char *)last->content);
	return (0);
}*/
