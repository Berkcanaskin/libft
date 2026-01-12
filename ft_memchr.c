/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 01:23:27 by baskin            #+#    #+#             */
/*   Updated: 2024/12/02 02:37:20 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;
	unsigned char	control;

	str = (unsigned char *)s;
	control = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == control)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
