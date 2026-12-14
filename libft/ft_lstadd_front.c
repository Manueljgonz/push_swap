/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 13:27:56 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/09 17:03:17 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_swap **lst, t_swap *new)
{
	if (!new || !lst)
		return ;
	new->next = *lst;
	new->back = NULL;
	if (*lst)
		(*lst)->back = new;
	*lst = new;
}
