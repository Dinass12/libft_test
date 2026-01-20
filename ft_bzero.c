/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 18:07:26 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 15:29:22 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*ptr;

	i = 0;
	ptr = (unsigned char *)s;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

/*int	main(void)
{
	char	s[6];
	int		i;

	s[0] = 'h';
	s[1] = 'a';
	s[2] = 'n';
	s[3] = 'n';
	s[4] = 'a';
	s[5] = 'h';
	ft_bzero(s, 6);
	printf("ft_bzero: ");
	i = 0;
	while (i < 6)
	{
		printf("%d ", s[i]);
		i++;
	}
	printf("\n");
	return (0);
}*/
