/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:00:58 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/10 13:15:45 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// saves what algorithm has been used to
// print it later 
int	saver(int strategy)
{
	static int	final = 0;

	if (strategy == 0)
		return (final);
	final = strategy;
	return (strategy);
}

// bench_disorder prints the total disorder
void	bench_disorder(double disorder)
{
	int	ent;
	int	dec;

	ent = (int)(disorder * 100);
	dec = (int)(disorder * 10000 + 0.5) % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_print_nbr(ent, 2);
	ft_putstr_fd(".", 2);
	if (dec < 10)
		ft_putstr_fd("0", 2);
	ft_print_nbr(dec, 2);
	write(2, "%\n", 2);
}

// bench_strategy prints what algorthm has been used
// thanks to the saver
void	bench_strategy(t_flags flags)
{
	int	alg;

	alg = saver(0);
	if (flags.adaptive == 1)
		ft_putstr_fd("[bench] strategy: Adaptive", 2);
	else if (flags.complex == 1)
		ft_putstr_fd("[bench] strategy: Complex", 2);
	else if (flags.medium == 1)
		ft_putstr_fd("[bench] strategy: Medium", 2);
	else if (flags.simple == 1)
		ft_putstr_fd("[bench] strategy: Simple", 2);
	else
		ft_putstr_fd("[bench] strategy: Adaptive", 2);
	if (alg == 1)
		ft_putstr_fd(" / O(n2) \n", 2);
	if (alg == 2)
		ft_putstr_fd(" / O(n√n) \n", 2);
	if (alg == 3)
		ft_putstr_fd(" / O(n log n) \n", 2);
	if (alg == 4)
		ft_putstr_fd(" / O(n) \n", 2);
	if (alg == 5)
		ft_putstr_fd(" / O(1) \n", 2);
}

void	bench_movements2(void)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_print_nbr(bench_moves2(2, 1), 2);
	ft_putstr_fd(" rb: ", 2);
	ft_print_nbr(bench_moves2(3, 1), 2);
	ft_putstr_fd(" rr: ", 2);
	ft_print_nbr(bench_moves2(4, 1), 2);
	ft_putstr_fd(" rra: ", 2);
	ft_print_nbr(bench_moves3(1, 1), 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_print_nbr(bench_moves3(2, 1), 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_print_nbr(bench_moves3(3, 1), 2);
	ft_putstr_fd("\n", 2);
}

void	bench_movements(void)
{
	int	total_moves;

	total_moves = bench_moves2(0, 0) + bench_moves1(0, 0);
	total_moves = bench_moves3(0, 0) + total_moves;
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_print_nbr(total_moves, 2);
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_print_nbr(bench_moves1(1, 1), 2);
	ft_putstr_fd(" sb: ", 2);
	ft_print_nbr(bench_moves1(2, 1), 2);
	ft_putstr_fd(" ss: ", 2);
	ft_print_nbr(bench_moves1(3, 1), 2);
	ft_putstr_fd(" pa: ", 2);
	ft_print_nbr(bench_moves1(4, 1), 2);
	ft_putstr_fd(" pb: ", 2);
	ft_print_nbr(bench_moves2(1, 1), 2);
	ft_putstr_fd("\n", 2);
	bench_movements2();
}
