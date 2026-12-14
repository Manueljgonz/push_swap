/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   final_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:20:38 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:39:24 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// total_reverse if the disorder is of 100% all
// the nodes are moved to 'b' rotated and pased to
// 'a' in order
void	total_reverse(t_swap **a, t_swap **b)
{
	while ((*a)->next)
		ft_push_b(b, a);
	while (*b)
	{
		if ((*b)->next)
			ft_reverserotator_b(b);
		ft_push_a(a, b);
	}
	ft_reverserotator_a(a);
	saver(4);
}
