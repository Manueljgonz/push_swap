/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:12:45 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:40:10 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_max_bits checks how many digits has the
// bit version of the largest index of the list.
static int	ft_max_bits(int bigindex)
{
	int	i;

	i = 0;
	while (bigindex != 0)
	{
		bigindex = bigindex / 2 ;
		i++;
	}
	return (i);
}

// ft_filter_b checks if the next bit in nodeb is 0 or 1, 
// if it's 0 is keeped in 'b' to save movements, 
// if its 1, its moved to 'a'.
static void	ft_filter_b(t_swap **a, t_swap **b, int next_bit, int max)
{
	int	i;
	int	len_b;

	len_b = ft_lstlen(*b);
	i = 0;
	while (i < len_b)
	{
		if (next_bit >= max || (((*b)->index >> next_bit) & 1) == 1)
			ft_push_a(a, b);
		else
			ft_rotator_b(b);
		i++;
	}
}

// radix sort elements by the i bit:
// keep 1s in 'a', push 0s to 'b', then filter 'b'.
void	radix(t_swap **a, t_swap **b)
{
	int	max;
	int	lst_len;
	int	i;
	int	j;

	lst_len = ft_lstlen(*a);
	max = ft_max_bits(lst_len);
	i = 0;
	while (i < max && (ft_is_sorted(*a) == 0 || *b != NULL))
	{
		lst_len = ft_lstlen(*a);
		j = 0;
		while (j < lst_len)
		{
			if ((((*a)->index >> i) & 1) == 1)
				ft_rotator_a(a);
			else
				ft_push_b(b, a);
			j++;
		}
		ft_filter_b(a, b, i + 1, max);
		i++;
	}
	saver(3);
}
