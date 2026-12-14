/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_reverserotate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:09:57 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:39:35 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_reverserotador shift down all elements of stack lst by one
static void	ft_reverserotador(t_swap **lst)
{
	t_swap	*last;
	t_swap	*penult;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	last = *lst;
	while (last->next != NULL)
		last = last->next;
	penult = last->back;
	penult->next = NULL;
	ft_lstadd_front(lst, last);
}

// ft_reverserotator_b calls reverserotator to rotate a
void	ft_reverserotator_a(t_swap **a)
{
	ft_reverserotador(a);
	ft_printf("rra\n");
	bench_moves3(1, 0);
}

// ft_reverserotator_b calls reverserotator to rotate b
void	ft_reverserotator_b(t_swap **b)
{
	ft_reverserotador(b);
	ft_printf("rrb\n");
	bench_moves3(2, 0);
}

// ft_reverserotator_r rra and rrb at the same time
void	ft_reverserotator_r(t_swap **a, t_swap **b)
{
	ft_reverserotador(a);
	ft_reverserotador(b);
	ft_printf("rrr\n");
	bench_moves3(3, 0);
}
