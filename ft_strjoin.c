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
	char	*fnl;

	if (!s1 || !s2)
		return (NULL);
	fnl = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!fnl)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		fnl[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		fnl[i + j] = s2[j];
		j++;
	}
	fnl[i + j] = '\0';
	return (fnl);
}
