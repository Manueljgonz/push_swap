/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis_keep.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:53:45 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:39:59 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_keep finding the last node of the longest
// existing sorted list, iterates back, changing
// the keep value of the ones that should be on 
// that longest list
void	ft_keep(t_swap **a)
{
	t_swap	*cur;
	t_swap	*y;
	t_swap	*end;
	int		i;

	i = ft_max_lis(*a);
	end = *a;
	while (end->next)
		end = end->next;
	cur = *a;
	while (cur->lis_len != i)
		cur = cur->next;
	cur->keep = 1;
	while (i > 1)
	{
		y = ft_step_back(cur, end);
		while (!(((y->index) < (cur->index)) && ((y->lis_len) == (i - 1))))
			y = ft_step_back(y, end);
		y->keep = 1;
		cur = y;
		i--;
	}
}

// ft_find_keep iterates the list searching 
// for a node with keep = 0, returning it 
// position in the list
int	ft_find_keep(t_swap *list)
{
	int	i;

	i = 0;
	if (!list)
		return (-1);
	while (list != NULL)
	{
		if (list->keep == 0)
			return (i);
		list = list->next;
		i++;
	}
	return (-1);
}

// ft_keep_tob keep in 'a' all the nodes with 
// keeps true (1) and
// moves to b all the keeps false (0)
void	ft_keep_tob(t_swap **a, t_swap **b)
{
	int	terminator;

	while (*a && ft_find_keep(*a) != -1)
	{
		terminator = ft_find_keep(*a);
		while (*a && (*a)->keep != 0)
		{
			if (terminator <= (ft_lstlen(*a) / 2))
				ft_rotator_a(a);
			else
				ft_reverserotator_a(a);
		}
		if (*a && (*a)->keep == 0)
			ft_push_b(b, a);
	}
}

// ft_node_a_for_b returns the partner in a
// closest to the index passed of node b
int	ft_node_a_for_b(t_swap *a, int index)
{
	int	succ;

	succ = 0;
	while (a)
	{
		if (index < a->index && (succ == 0 || a->index < succ))
			succ = a->index;
		a = a->next;
	}
	if (succ == 0)
		return (1);
	return (succ);
}
