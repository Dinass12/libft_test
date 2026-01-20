/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:31:09 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 18:35:46 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	nodes_count;

	nodes_count = 0;
	if (!lst)
		return (0);
	while (lst)
	{
		nodes_count++;
		lst = lst->next;
	}
	return (nodes_count);
}

/*int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	int		size;

	head = ft_lstnew("Hannah");
	node1 = ft_lstnew("Sulley");
	node2 = ft_lstnew("Ethan");
	ft_lstadd_front(&head, node2);
	ft_lstadd_front(&head, node1);
	size = ft_lstsize(head);
	printf("List size: %d\n", size);
	return (0);
}*/