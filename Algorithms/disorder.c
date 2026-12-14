/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:23:52 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/11/20 15:19:10 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_compute_disorder calculates the total disorder of a stack
double	ft_compute_disorder(t_swap *stacka)
{
	double	mistakes;
	double	total_pairs;
	t_swap	*temp;

	if (!stacka || !stacka -> next)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	while (stacka != NULL)
	{
		temp = stacka->next;
		while (temp != NULL)
		{
			total_pairs++;
			if (stacka->digit > temp->digit)
				mistakes++;
			temp = temp->next;
		}
		stacka = stacka->next;
	}
	return (mistakes / total_pairs);
}
