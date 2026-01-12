/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: baskin <baskin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 01:23:22 by baskin            #+#    #+#             */
/*   Updated: 2024/12/02 01:23:24 by baskin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	ft_num_len(int n)
{
	int	i;

	if (n == 0)
		return (1);
	i = 0;
	while (n != 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int		len;
	char	*p;
	long	nbr;

	nbr = n;
	len = ft_num_len(nbr);
	if (n < 0)
	{
		len++;
		nbr = -nbr;
	}
	p = malloc(sizeof(char) * len + 1);
	if (!p)
		return (NULL);
	p[len] = '\0';
	while (nbr > 0)
	{
		p[--len] = nbr % 10 + 48;
		nbr /= 10;
	}
	if (n < 0)
		p[0] = '-';
	if (n == 0)
		p[0] = '0';
	return (p);
}
