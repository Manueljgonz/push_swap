/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:43:12 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/10 13:37:44 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_mode(double disorder, t_flags flags)
{
	bench_disorder(disorder);
	bench_strategy(flags);
	bench_movements();
}

void	bench_perfect(double disorder)
{
	bench_disorder(disorder);
	ft_putstr_fd("[bench] strategy: None\n", 2);
	bench_movements();
}
