/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:14:23 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/09 21:27:34 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// chunk_sort divides the stack using its √len to create
// the total amount of chunks
void	chunk_sort(t_swap **a, t_swap **b)
{
	int	i;
	int	chunks;

	if (!a || !b)
		return ;
	i = 1;
	chunks = ft_sqrt(ft_lstlen(*a)) * 25 / 10;
	if (chunks < 1)
		chunks = 1;
	while (*a)
	{
		ft_chunkmover_a(a, b, i, chunks);
		i++;
	}
	i--;
	while (*b)
	{
		ft_chunkmover_b(a, b, i, chunks);
		i--;
	}
	saver(2);
}
