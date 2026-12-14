/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_calc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:53:03 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/02 16:34:16 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_calc_best_a calculates the total number of
// movements that the corresponding node a needs
// to go to the top of the stack
int	ft_calc_best_a(t_swap *nodeb, t_swap *lsta)
{
	int	total;
	int	i;
	int	pos;
	int	len;

	i = ft_node_a_for_b(lsta, nodeb->index);
	pos = ft_nodeindex(lsta, i);
	len = ft_lstlen(lsta);
	total = pos - 1;
	if ((len - pos + 1) < total)
		total = len - pos + 1;
	return (total);
}

// ft_node_cost returns the total ammount of movements
// that would require to move b to its partner node on a
static int	ft_node_cost(t_swap *node, t_swap *lstb, t_swap *lsta, int len_b)
{
	int	pos;
	int	cost;

	pos = ft_nodeindex(lstb, node->index);
	cost = pos - 1;
	if (len_b - pos + 1 < cost)
		cost = len_b - pos + 1;
	cost = cost + ft_calc_best_a(node, lsta);
	return (cost);
}

// ft_total_calc search for the node in b that would
// cost less to move to its place
t_swap	*ft_total_calc(t_swap **lstb, t_swap **lsta)
{
	t_swap	*copylst;
	t_swap	*best_node;
	int		cost;
	int		best_cost;

	if (!lstb || !*lstb)
		return (NULL);
	best_node = NULL;
	copylst = *lstb;
	best_cost = 2147483647;
	while (copylst)
	{
		cost = ft_node_cost(copylst, *lstb, *lsta, ft_lstlen(*lstb));
		if (cost < best_cost)
		{
			best_cost = cost;
			best_node = copylst;
		}
		copylst = copylst->next;
	}
	return (best_node);
}

// ft_up_calc returns a positive int, if to move the node
// to the top you need r, and negative if you need to rr
int	ft_up_calc(t_swap *list, int index)
{
	int	pos;
	int	len;

	pos = ft_nodeindex(list, index);
	if (pos == 0)
		return (0);
	len = ft_lstlen(list);
	if (pos - 1 <= len - pos + 1)
		return (pos - 1);
	return (-(len - pos + 1));
}
