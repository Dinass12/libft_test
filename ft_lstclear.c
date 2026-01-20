/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:55:55 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 18:34:10 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next;

	if (!lst || !*lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current->next;
		del(current->content);
		free(current);
		current = next;
	}
	*lst = NULL;
}

/*void	ft_shit(void *shot)
{
	free(shot);
}*/

/*int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(malloc(1));
	printf("%p", lst);
	ft_lstclear(&lst, ft_shit);
	printf("%p", lst);
	return (0);
}*/
