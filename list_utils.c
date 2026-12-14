/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 13:48:55 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/09 16:47:31 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_restart returns a list to its
// original first node
void	ft_restart(t_swap **list)
{
	if (list == NULL || !*list)
		return ;
	while ((*list)->back != NULL)
		*list = (*list)->back;
}

// ft_lstlen calculates the number
// of nodes that a list has
int	ft_lstlen(t_swap *list)
{
	int	i;

	i = 0;
	if (list == NULL || !list)
		return (0);
	while (list != NULL)
	{
		list = list->next;
		i++;
	}
	return (i);
}

// ft_nodeindex finds the position on
// the list where the node has the
// index given as an input
int	ft_nodeindex(t_swap *list, int index)
{
	int	i;

	i = 1;
	if (list == NULL || !list)
		return (0);
	while (list != NULL)
	{
		if (list->index == index)
			return (i);
		list = list->next;
		i++;
	}
	return (0);
}

// ft_lstclean empty the full list and
// every node
void	*ft_lstclean(t_swap **lst)
{
	t_swap	*pointer;

	if (!lst || !*lst)
		return (NULL);
	while (*lst != NULL)
	{
		pointer = (*lst)->next;
		(*lst)->back = NULL;
		free(*lst);
		*lst = pointer;
	}
	*lst = NULL;
	return (NULL);
}

// ft_is_sorted checks if all the index on
// a list are in order
int	ft_is_sorted(t_swap *list)
{
	while (list && list->next)
	{
		if (list->index > list->next->index)
			return (0);
		list = list->next;
	}
	return (1);
}
