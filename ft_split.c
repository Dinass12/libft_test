/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 19:12:41 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 19:00:54 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *s, char c)
{
	size_t	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
			count++;
		while (*s && *s != c)
			s++;
	}
	return (count);
}

static void	free_array(char **arr, size_t n)
{
	while (n > 0)
		free(arr[--n]);
	free(arr);
}

static char	**fill_array(char **res, const char *s, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			j = 0;
			while (s[j] && s[j] != c)
				j++;
			res[i] = ft_substr(s, 0, j);
			if (!res[i])
			{
				free_array(res, i);
				return (NULL);
			}
			i++;
			s += j;
		}
	}
	res[i] = NULL;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!res)
		return (NULL);
	return (fill_array(res, s, c));
}

/*int	main(void)
{
	char	**s;
	int		i;

	s = ft_split("hannah y sulley", ' ');
	i = 0;
	while (s[i])
	{
		printf("ft_split[%d] = %s\n", i, s[i]);
		i++;
	}
	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s);
	return (0);
}*/
