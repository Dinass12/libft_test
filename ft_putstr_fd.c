/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diharchn <diharchn@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 19:36:30 by diharchn          #+#    #+#             */
/*   Updated: 2026/01/20 16:01:50 by diharchn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	len;

	len = ft_strlen(s);
	if (s)
		write(fd, s, len);
}

/*int	main(void)
{
	ft_putstr_fd("hannah y sulley", 1);
	write(1, "\n", 1);
	return (0);
}*/
