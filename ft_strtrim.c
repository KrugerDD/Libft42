/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 09:49:39 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/04 15:35:24 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	ft_getstart(char const *str, char const *set)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (str[i])
	{
		j = 0;
		while (set[j] != '\0' && str[i] != set[j])
			j++;
		if (!set[j])
			return (i);
		i++;
	}
	return (i);
}

static size_t	ft_getend(char const *str, char const *set)
{
	size_t	i;
	size_t	j;

	i = ft_strlen(str);
	while (i > 0)
	{
		j = 0;
		while (set[j] != '\0' && str[i - 1] != set[j])
			j++;
		if (!set[j])
			return (i);
		i--;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	strt;
	size_t	nd;
	size_t	i;
	char	*fnl;

	if (!s1 || !set)
		return (NULL);
	strt = ft_getstart(s1, set);
	nd = ft_getend(s1, set);
	if (nd < strt)
		nd = strt;
	fnl = malloc(sizeof(char) * (nd - strt + 1));
	if (!fnl)
		return (NULL);
	i = 0;
	while (strt < nd)
		fnl[i++] = s1[strt++];
	fnl[i] = '\0';
	return (fnl);
}
