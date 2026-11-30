/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:58:05 by hademirk          #+#    #+#             */
/*   Updated: 2026/11/30 10:25:03 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	while (src[i] && i < size - 1)
	{
		dst[] = src[i];
		i++;
	}
	if (size > 0)
		dst[i] = '\0';
	return (i);
}
