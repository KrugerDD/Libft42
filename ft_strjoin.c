/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 09:23:04 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/04 09:50:07 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	size_t	n;
	char	*fnl;

	fnl = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!fnl)
		return (NULL);
	i = 0;
	j = 0;
	n = 0;
	while (s1[i] != '\0')
	{
		fnl[n] = s1[i];
		n++;
		i++;
	}
	while (s2[j] != '\0')
	{
		fnl[n] = s2[j];
		n++;
		j++;
	}
	fnl[n] = '\0';
	return (fnl);
}
