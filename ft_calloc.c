/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:05:47 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/09 19:09:28 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*vlue;

	if (nmemb != 0 && size > (size_t) -1 / nmemb)
		return (NULL);
	vlue = malloc(nmemb * size);
	if (!vlue)
		return (NULL);
	ft_bzero(vlue, nmemb * size);
	return (vlue);
}
