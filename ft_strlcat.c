/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 18:22:34 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 16:03:41 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	i;

	dest_len = 0;
	while (dest[dest_len] != '\0' && dest_len < size)
	{
		dest_len++;
	}
	src_len = 0;
	while (src[src_len] != '\0')
	{
		src_len++;
	}
	if (dest_len == size)
		return (size + src_len);
	i = 0;
	while (src[i] != '\0' && (dest_len + i + 1) < size)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	if (dest_len + i < size)
		dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}

/*int	main(void)
{
	char	dst[10];

	dst[0] = 'h';
	dst[1] = 'a';
	dst[2] = 'n';
	dst[3] = 'n';
	dst[4] = 'a';
	dst[5] = 'h';
	dst[6] = '\0';
	ft_strlcat(dst, "!", 10);
	printf("ft_strlcat: %s\n", dst);
	return (0);
}*/
