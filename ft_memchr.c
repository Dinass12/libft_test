/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 18:31:03 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/19 20:14:37 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	const char		*ptr;

	ptr = (const char *)s;
	i = 0;
	while (i < n)
	{
		if (ptr[i] == (char)c)
			return ((void *)(ptr + i));
		i++;
	}
	return (NULL);
}

/*int	main(void)
{
	char	*res;

	res = (char *)ft_memchr("hola", 'l', 4);
	printf("ft_memchr(\"hola\", 'l', 4) = %s\n", res);
	return (0);
}*/
