/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:21:02 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/10 13:29:34 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_regular_ps(t_swap **a, t_swap **b)
{
	if (ft_lstlen(*a) < 6)
		sort_switch(a, b);
	else if (ft_compute_disorder(*a) == 1)
		total_reverse(a, b);
	else if (ft_compute_disorder(*a) < 0.2)
		insertion_sort(a, b);
	else if (ft_compute_disorder(*a) < 0.5)
		chunk_sort(a, b);
	else
		radix(a, b);
}

static void	ft_controller(t_swap **a, t_swap **b, t_flags flags)
{
	double	disorder;

	disorder = ft_compute_disorder(*a);
	if (ft_is_sorted(*a) || ft_lstlen(*a) < 2)
	{
		if (flags.bench)
			bench_perfect(disorder);
		return ;
	}
	if (flags.simple)
		insertion_sort(a, b);
	else if (flags.medium)
		chunk_sort(a, b);
	else if (flags.complex)
		radix(a, b);
	else
		ft_regular_ps(a, b);
	if (flags.bench)
		bench_mode(disorder, flags);
}

int	main(int argc, char **argv)
{
	t_flags	flags;
	t_swap	*a;
	t_swap	*b;

	if (argc < 2)
		return (0);
	ft_bzero(&flags, sizeof(t_flags));
	a = parse(argc, argv, &flags);
	if (!a)
		return (0);
	b = NULL;
	ft_index(a);
	ft_controller(&a, &b, flags);
	ft_lstclean(&a);
	ft_lstclean(&b);
	return (0);
}
