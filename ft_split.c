/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:13:17 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/05 12:40:24 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static char	**ft_free(char **res, size_t cu)
{
	size_t	i;

	i = 0;
	while (i < cu)
	{
		free(res[i]);
		i++;
	}
	free(res);
	return (NULL);
}

static size_t	ft_wordcount(char const *s, char c)
{
	size_t	res;
	size_t	i;

	i = 0;
	res = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			res++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (res);
}

static size_t	ft_wordlen(char const *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	j;

	if (!s)
		return (NULL);
	res = malloc(sizeof(char *) * (ft_wordcount(s, c) + 1));
	if (!res)
		return (NULL);
	j = 0;
	while (*s)
	{
		if (*s != c)
		{
			res[j] = ft_substr(s, 0, ft_wordlen(s, c));
			if (!res[j])
				return (ft_free(res, j));
			j++;
			s += ft_wordlen(s, c);
		}
		else
			s++;
	}
	res[j] = NULL;
	return (res);
}
