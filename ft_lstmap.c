/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 18:15:41 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 18:35:17 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst != NULL)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			del(new_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*void	*to_upper(void *content)
{
	char	*str;
	char	*new_str;
	int		i;

	str = (char *)content;
	new_str = strdup(str);
	i = 0;
	while (new_str[i])
	{
		if (new_str[i] >= 'a' && new_str[i] <= 'z')
			new_str[i] -= 32;
		i++;
	}
	return (new_str);
}

int	main(void)
{
	t_list	*original;
	t_list	*new_list;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;

	node1 = ft_lstnew(strdup("a"));
	node2 = ft_lstnew(strdup("b"));
	node3 = ft_lstnew(strdup("c"));
	node1->next = node2;
	node2->next = node3;
	original = node1;
	printf("Before ft_lstmap: ");
	printf("%s -> %s -> %s\n", (char *)original->content,
		(char *)original->next->content, (char *)original->next->next->content);
	new_list = ft_lstmap(original, to_upper, free);
	printf("After ft_lstmap: ");
	printf("%s -> %s -> %s\n", (char *)new_list->content,
		(char *)new_list->next->content, (char *)new_list->next->next->content);
	ft_lstclear(&original, free);
	ft_lstclear(&new_list, free);
	return (0);
}*/
