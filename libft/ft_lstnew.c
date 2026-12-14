/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 12:22:27 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/09 17:03:29 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_swap	*ft_lstnew(int content)
{
	t_swap	*list;

	list = (t_swap *)malloc(sizeof(t_swap));
	if (!list)
		return (NULL);
	list->keep = 0;
	list->lis_len = 0;
	list->digit = content;
	list->next = NULL;
	return (list);
}
