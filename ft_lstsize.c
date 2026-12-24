/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hademirk <hademirk@student.42.tr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:34:03 by hademirk          #+#    #+#             */
/*   Updated: 2026/12/09 12:30:24 by hademirk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	t_list			*crnt;
	unsigned int	i;

	crnt = lst;
	i = 0;
	if (!crnt)
		return (0);
	while (crnt)
	{
		i++;
		crnt = crnt->next;
	}
	return (i);
}
