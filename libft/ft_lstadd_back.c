/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 17:54:57 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/09 17:03:23 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_swap **lst, t_swap *new)
{
	t_swap	*res;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		new->back = NULL;
		return ;
	}
	res = *lst;
	while (res->next != NULL)
		res = res->next;
	res->next = new;
	new->next = NULL;
	new->back = res;
}
