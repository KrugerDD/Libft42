/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:44:34 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/05 18:07:10 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>s

static	int	ft_size(int nb)
{
	int	size;

	size = 0;
	if (nb <= 0)
		size++;
	while (nb != 0)
	{
		nb /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	int		size;
	long	nb;
	char	*str;

	size = ft_size(n);
	nb = n;
	str = malloc((sizeof (char)) * (size + 1));
	if (!str)
		return (NULL);
	str[size] = '\0';
	if (nb < 0)
		nb *= -1;
	while (size > 0)
	{
		str[--size] = (nb % 10) + '0';
		nb /= 10;
	}
	if (n < 0)
		str[0] = '-';
	return (str);
}
