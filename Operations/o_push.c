/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_push.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 16:17:44 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:38:32 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_push take the first element at the top of stack2
// and put it at the top of stack1.
static void	ft_push(t_swap **stack1, t_swap **stack2)
{
	t_swap	*temp;

	if (!stack2 || !*stack2)
		return ;
	temp = *stack2;
	*stack2 = (*stack2)->next;
	if (*stack2)
		(*stack2)->back = NULL;
	ft_lstadd_front(stack1, temp);
}

// ft_push_a calls ft_push to make a stack1
void	ft_push_a(t_swap **stacka, t_swap **stackb)
{
	ft_push(stacka, stackb);
	ft_printf("pa\n");
	bench_moves1(4, 0);
}

// ft_push_b calls ft_push to make b stack1
void	ft_push_b(t_swap **stackb, t_swap **stacka)
{
	ft_push(stackb, stacka);
	ft_printf("pb\n");
	bench_moves2(1, 0);
}
