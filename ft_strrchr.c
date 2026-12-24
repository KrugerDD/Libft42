/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:16:06 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/03 10:14:34 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t			len;
	unsigned char	lttr;

	lttr = (unsigned char)c;
	len = ft_strlen(s);
	while (s[len] != lttr)
	{
		if (len == 0)
		{
			return (NULL);
		}
		len--;
	}
	return ((char *)&s[len]);
}
