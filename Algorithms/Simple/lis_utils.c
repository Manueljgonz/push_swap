/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lis_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:53:55 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/01 20:52:13 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_step_back returns the previous node or in case
// the first node is sent returns the last one
t_swap	*ft_step_back(t_swap *y, t_swap *end)
{
	if (y->back)
		return (y->back);
	return (end);
}

// ft_calc_lis iterates from the x node to its previous
// ones checking their corresponding lis len
static void	ft_calc_lis(t_swap *x, t_swap *end, int i)
{
	t_swap	*y;
	int		j;

	x->lis_len = 1;
	y = x;
	j = 0;
	while (j < i)
	{
		y = ft_step_back(y, end);
		if (((y->index) < (x->index)) && ((y->lis_len + 1) > (x->lis_len)))
			x->lis_len = y->lis_len + 1;
		j++;
	}
}

// ft_lis_len calculates the longest sorted list
// already on 'a' beggining on the first index
// giving values to attribute lis_len
void	ft_lis_len(t_swap **a)
{
	t_swap	*cur;
	t_swap	*end;
	int		i;
	int		n;

	n = ft_lstlen(*a);
	end = *a;
	while (end->next)
		end = end->next;
	cur = *a;
	while (cur->index != 1)
		cur = cur->next;
	i = -1;
	while (++i < n)
	{
		ft_calc_lis(cur, end, i);
		if (cur->next)
			cur = cur->next;
		else
			cur = *a;
	}
}

// ft_max_lis search for the node in a
// with the highest lis_len and returns
// it
int	ft_max_lis(t_swap *a)
{
	int		i;

	if (!a)
		return (0);
	i = 0;
	while (a)
	{
		if (a->lis_len > i)
			i = a->lis_len;
		a = a->next;
	}
	return (i);
}
