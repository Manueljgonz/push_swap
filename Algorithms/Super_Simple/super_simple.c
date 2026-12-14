/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   super_simple.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:26:07 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:35 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// three_sort organize a list of three elements
static void	three_sort(t_swap **a, int num)
{
	int	i1;
	int	i2;
	int	i3;

	i1 = ft_nodeindex(*a, num);
	i2 = ft_nodeindex(*a, (num + 1));
	i3 = ft_nodeindex(*a, (num + 2));
	if ((i1 == 3) && (i2 == 1) && (i3 == 2))
		ft_reverserotator_a(a);
	if ((i1 == 2) && (i2 == 3) && (i3 == 1))
		ft_rotator_a(a);
	if ((i1 == 3) && (i2 == 2) && (i3 == 1))
	{
		ft_swap_a(a);
		ft_reverserotator_a(a);
	}
	if ((i1 == 1) && (i2 == 3) && (i3 == 2))
	{
		ft_swap_a(a);
		ft_rotator_a(a);
	}
	if ((i1 == 2) && (i2 == 1) && (i3 == 3))
		ft_swap_a(a);
}

// five_sort organize a list of five elements
// putting in their place the first and
// second and the three left with three_sort
static void	five_sort(t_swap **a, t_swap **b)
{
	while ((*a)->index != 1)
	{
		if (ft_nodeindex(*a, 1) > 2)
			ft_reverserotator_a(a);
		else
			ft_rotator_a(a);
	}
	ft_push_b(b, a);
	while ((*a)->index != 2)
	{
		if (ft_nodeindex(*a, 2) > 2)
			ft_reverserotator_a(a);
		else
			ft_rotator_a(a);
	}
	ft_push_b(b, a);
	three_sort(a, 3);
	ft_push_a(a, b);
	ft_push_a(a, b);
}

// four_sort organize a list of four elements
// putting in their place the first one
// and the three left with three_sort
static void	four_sort(t_swap **a, t_swap **b)
{
	while ((*a)->index != 1)
	{
		if (ft_nodeindex(*a, 1) > 2)
			ft_reverserotator_a(a);
		else
			ft_rotator_a(a);
	}
	ft_push_b(b, a);
	three_sort(a, 2);
	ft_push_a(a, b);
}

// sort_switch is a menu that derives to each diferent 
// function depending on the len of the list
void	sort_switch(t_swap **a, t_swap **b)
{
	if (ft_lstlen(*a) == 1)
		return ;
	saver(5);
	if (ft_lstlen(*a) == 2)
		ft_rotator_a(a);
	if (ft_lstlen(*a) == 3)
		three_sort(a, 1);
	if (ft_lstlen(*a) == 4)
		four_sort(a, b);
	if (ft_lstlen(*a) == 5)
		five_sort(a, b);
	return ;
}
