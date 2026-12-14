/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils_for_b.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:44:38 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:10 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// chunknode_upper_b rotates the node to the top of
// 'b' using the lest movements posible
static void	chunknode_upper_b(t_swap **list, int node)
{
	if (!list || !*list || ft_nodeindex(*list, node) == 0)
		return ;
	while ((*list)->index != node)
	{
		if (ft_up_calc(*list, node) > 0)
			ft_rotator_b(list);
		else
			ft_reverserotator_b(list);
	}
}

// node_selector_b search the node in 'b' and then
// push it to a
static	void	node_selector_b(t_swap **a, t_swap **b, int chunklimit)
{
	if (ft_nodeindex(*b, chunklimit) != 0)
	{
		chunknode_upper_b(b, chunklimit);
		ft_push_a(a, b);
	}
}

// ft_chunkmover_b iterates a whole chunk moving in order the
// corresponding node to 'a'
void	ft_chunkmover_b(t_swap **a, t_swap **b, int chunkpos, int chunksize)
{
	int	i;
	int	chunklimit;

	chunklimit = chunksize * chunkpos;
	i = chunklimit - chunksize;
	while (i <= chunklimit)
	{
		node_selector_b(a, b, chunklimit);
		chunklimit--;
	}
}
