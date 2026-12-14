/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils_for_a.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:44:38 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:10 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_sqrt is a square root calculator
int	ft_sqrt(double num)
{
	float	i;

	i = 1;
	if (num <= 0)
		return (0);
	while (num > 0)
	{
		if ((num / (i * i)) < 1)
			break ;
		i++;
	}
	return (i - 1);
}

// chunknode_upper_a moves bestnode to 'a' using the lest
// amount of movements and then, if is on the smaller side
// of the chunk, is rotated in 'b' to place it closer to its pos
static void	chunknode_upper_a(t_swap **a, t_swap **b, int bestnode, int mid)
{
	if (!a || !*a || ft_nodeindex(*a, bestnode) == 0)
		return ;
	while ((*a)->index != bestnode)
	{
		if (ft_up_calc(*a, bestnode) > 0)
			ft_rotator_a(a);
		else
			ft_reverserotator_a(a);
	}
	ft_push_b(b, a);
	if (bestnode <= mid && *b && (*b)->next)
		ft_rotator_b(b);
}

// if_best_cost gives value to bestcost and bestnode
static void	if_best_cost(int *bestnode, int *bestcost, int cost, int chunklimit)
{
	*bestcost = cost;
	*bestnode = chunklimit;
}

// node_selector_a search for the best node inside of the chunk range
// to move it to b
static void	node_selector_a(t_swap **a, t_swap **b, int chklimit, int chksize)
{
	int	best_cost;
	int	cost;
	int	bestnode;
	int	midchunk;

	midchunk = (chklimit - (chksize / 2));
	best_cost = 2147483647;
	bestnode = 0;
	while (chksize > 0 && *a)
	{
		if (ft_nodeindex(*a, chklimit) != 0)
		{
			cost = ft_up_calc(*a, chklimit);
			if (cost < 0)
				cost = cost * (-1);
			if (cost < best_cost)
				if_best_cost(&bestnode, &best_cost, cost, chklimit);
			if ((*a)->next == NULL)
				break ;
		}
		chklimit--;
		chksize--;
	}
	chunknode_upper_a(a, b, bestnode, midchunk);
}

// ft_chunkmover_a iterates a whole chunk moving its nodes to 'b' on the
// best order
void	ft_chunkmover_a(t_swap **a, t_swap **b, int chunkpos, int chunksize)
{
	int	i;
	int	chunklimit;

	chunklimit = chunksize * chunkpos;
	i = 1;
	while (i <= chunksize)
	{
		node_selector_a(a, b, chunklimit, chunksize);
		i++;
	}
}
