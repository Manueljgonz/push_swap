/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:05:28 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:18 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_reverserotador shifts up all elements of stack lst by one
static void	ft_rotator(t_swap **lst)
{
	t_swap	*first;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	first = *lst;
	*lst = (*lst)->next;
	ft_lstadd_back(lst, first);
	(*lst)->back = NULL;
}

// ft_rotator_a calls rotator to rotate stack a
void	ft_rotator_a(t_swap **a)
{
	ft_rotator(a);
	ft_printf("ra\n");
	bench_moves2(2, 0);
}

// ft_rotator_b calls rotator to rotate stack b
void	ft_rotator_b(t_swap **b)
{
	ft_rotator(b);
	ft_printf("rb\n");
	bench_moves2(3, 0);
}

// ft_rotator_a calls rotator to rotate stack a and b
void	ft_rotator_r(t_swap **a, t_swap **b)
{
	ft_rotator(a);
	ft_rotator(b);
	ft_printf("rr\n");
	bench_moves2(4, 0);
}
