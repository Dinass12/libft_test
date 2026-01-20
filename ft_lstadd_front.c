/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:27:22 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 18:32:57 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*int	main(void)
{
	t_list	*head;
	t_list	*node;

	head = ft_lstnew("Hannah");
	node = ft_lstnew("Sulley");
	ft_lstadd_front(&head, node);
	while (head)
	{
		printf("Node content: %s\n", (char *)head->content);
		head = head->next;
	}
	return (0);
}*/
