/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_swap.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:48:44 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:43:36 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_swap swap the first two elements at the top of stack X.
static void	ft_swap(t_swap **stack)
{
	t_swap	*temp;
	t_swap	*dir;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	temp = (*stack)->next;
	dir = temp->next;
	if (dir)
		dir->back = *stack;
	(*stack)->next = dir;
	ft_lstadd_front(stack, temp);
}

// ft_swap_a calls ft_swap to swap the elements of the stack a
void	ft_swap_a(t_swap **a)
{
	ft_swap(a);
	ft_printf("sa\n");
	bench_moves1(1, 0);
}

// ft_swap_b calls ft_swap to swap the elements of the stack b
void	ft_swap_b(t_swap **b)
{
	ft_swap(b);
	ft_printf("sb\n");
	bench_moves1(2, 0);
}

// ft_swap_a calls ft_swap twice to swap the elements of the stack a & b
void	ft_swap_s(t_swap **a, t_swap **b)
{
	ft_swap(a);
	ft_swap(b);
	ft_printf("ss\n");
	bench_moves1(3, 0);
}
