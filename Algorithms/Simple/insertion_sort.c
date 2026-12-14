/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:53:37 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:18 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_finish_a moves upa times the stack a
static void	ft_finish_a(t_swap **lista, int upa)
{
	while (upa > 0)
	{
		ft_rotator_a(lista);
		upa--;
	}
	while (upa < 0)
	{
		ft_reverserotator_a(lista);
		upa++;
	}
}

// ft_finish_a moves upa times the stack b
static void	ft_finish_b(t_swap **listb, int upb)
{
	while (upb > 0)
	{
		ft_rotator_b(listb);
		upb--;
	}
	while (upb < 0)
	{
		ft_reverserotator_b(listb);
		upb++;
	}
}

// ft_up_both if both stacks needs the same diraction of movements
// it moves both at the same time and then calls ft_finish to finish 
void	ft_up_both(t_swap **lista, t_swap **listb, int upa, int upb)
{
	while (upa > 0 && upb > 0)
	{
		ft_rotator_r(lista, listb);
		upa--;
		upb--;
	}
	while (upa < 0 && upb < 0)
	{
		ft_reverserotator_r(lista, listb);
		upa++;
		upb++;
	}
	ft_finish_a(lista, upa);
	ft_finish_b(listb, upb);
}

// insertion_sort is the controller for the simple
// insertion algorithm
void	insertion_sort(t_swap **a, t_swap **b)
{
	t_swap	*node;
	int		upa;
	int		upb;

	ft_lis_len(a);
	ft_keep(a);
	ft_keep_tob(a, b);
	while (*b)
	{
		node = ft_total_calc(b, a);
		upa = ft_up_calc(*a, ft_node_a_for_b(*a, node->index));
		upb = ft_up_calc(*b, node->index);
		ft_up_both(a, b, upa, upb);
		ft_push_a(a, b);
	}
	upa = ft_up_calc(*a, 1);
	ft_finish_a(a, upa);
	saver(1);
}
