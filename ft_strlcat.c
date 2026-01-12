/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 01:24:32 by baskin            #+#    #+#             */
/*   Updated: 2024/12/02 02:34:28 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	new_d;
	size_t	new_s;

	new_d = ft_strlen(dst);
	new_s = ft_strlen(src);
	i = 0;
	if (size <= new_d)
	{
		return (size + new_s);
	}
	while (src[i] != '\0' && new_d + i + 1 < size)
	{
		dst[new_d + i] = src[i];
		i++;
	}
	dst[new_d + i] = '\0';
	return (new_d + new_s);
}
