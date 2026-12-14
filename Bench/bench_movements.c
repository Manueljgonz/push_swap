/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_movements.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:41:08 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/10 13:15:56 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	bench_moves1(int i, int j)
{
	static int	sa = 0;
	static int	sb = 0;
	static int	ss = 0;
	static int	pa = 0;

	if ((i == 1) && (j == 0))
		sa = sa + 1;
	if ((i == 1) && (j == 1))
		return (sa);
	if ((i == 2) && (j == 0))
		sb = sb + 1;
	if ((i == 2) && (j == 1))
		return (sb);
	if ((i == 3) && (j == 0))
		ss = ss + 1;
	if ((i == 3) && (j == 1))
		return (ss);
	if ((i == 4) && (j == 0))
		pa = pa + 1;
	if ((i == 4) && (j == 1))
		return (pa);
	if ((i == 0) && (j == 0))
		return (sa + sb + ss + pa);
	return (0);
}

int	bench_moves2(int i, int j)
{
	static int	pb = 0;
	static int	ra = 0;
	static int	rb = 0;
	static int	rr = 0;

	if ((i == 1) && (j == 0))
		pb = pb + 1;
	if ((i == 1) && (j == 1))
		return (pb);
	if ((i == 2) && (j == 0))
		ra = ra + 1;
	if ((i == 2) && (j == 1))
		return (ra);
	if ((i == 3) && (j == 0))
		rb = rb + 1;
	if ((i == 3) && (j == 1))
		return (rb);
	if ((i == 4) && (j == 0))
		rr = rr + 1;
	if ((i == 4) && (j == 1))
		return (rr);
	if ((i == 0) && (j == 0))
		return (pb + ra + rb + rr);
	return (0);
}

int	bench_moves3(int i, int j)
{
	static int	rra = 0;
	static int	rrb = 0;
	static int	rrr = 0;

	if ((i == 1) && (j == 0))
		rra = rra + 1;
	if ((i == 1) && (j == 1))
		return (rra);
	if ((i == 2) && (j == 0))
		rrb = rrb + 1;
	if ((i == 2) && (j == 1))
		return (rrb);
	if ((i == 3) && (j == 0))
		rrr = rrr + 1;
	if ((i == 3) && (j == 1))
		return (rrr);
	if ((i == 0) && (j == 0))
		return (rra + rrb + rrr);
	return (0);
}
