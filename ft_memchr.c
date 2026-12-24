/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 08:44:50 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/01 09:28:25 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	unsigned char		ind;
	size_t				i;

	str = (const unsigned char *)s;
	ind = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == ind)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
