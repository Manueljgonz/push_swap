/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:23:14 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:46:52 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>

typedef struct s_flags
{
	int		simple;
	int		medium;
	int		complex;
	int		adaptive;
	int		bench;
}	t_flags;

t_swap	*parse(int argc, char **argv, t_flags *flags);
int		ft_numcheck(char *str);
void	ft_index(t_swap *list);
int		ft_duplecheck(t_swap	*stack);

int		errormsg(void);
int		ft_errorhunter(int len, char **argvclean, t_flags *flags);
int		ft_flaghunter(char *str, t_flags *flags);
void	*ft_clean(char	***argvclean);
int		ft_nodeindex(t_swap *list, int index);
void	ft_restart(t_swap **list);
int		ft_lstlen(t_swap *list);
int		ft_arrlen(char **arr);
void	*ft_lstclean(t_swap **lst);
void	*ft_lstclean_error_msg(t_swap **lst);

void	ft_push_a(t_swap **stacka, t_swap **stackb);
void	ft_push_b(t_swap **stackb, t_swap **stacka);

void	ft_reverserotator_a(t_swap **a);
void	ft_reverserotator_b(t_swap **b);
void	ft_reverserotator_r(t_swap **a, t_swap **b);

void	ft_rotator_a(t_swap **a);
void	ft_rotator_b(t_swap **b);
void	ft_rotator_r(t_swap **a, t_swap **b);

void	ft_swap_a(t_swap **a);
void	ft_swap_b(t_swap **b);
void	ft_swap_s(t_swap **a, t_swap **b);

void	ft_selectionsort(t_swap **a, t_swap **b);
double	ft_compute_disorder(t_swap *stacka);
int		ft_is_sorted(t_swap *list);

void	total_reverse(t_swap **a, t_swap **b);

void	sort_switch(t_swap **a, t_swap **b);

t_swap	*ft_step_back(t_swap *y, t_swap *end);
void	ft_lis_len(t_swap **a);
int		ft_max_lis(t_swap *a);
void	ft_keep(t_swap **a);
int		ft_find_keep(t_swap *list);
void	ft_keep_tob(t_swap **a, t_swap **b);
int		ft_node_a_for_b(t_swap *a, int index);
int		ft_calc_best_a(t_swap *nodeb, t_swap *lsta);
t_swap	*ft_total_calc(t_swap **lstb, t_swap **lsta);
int		ft_up_calc(t_swap *list, int index);
void	ft_up_both(t_swap **lista, t_swap **listb, int upa, int upb);
void	insertion_sort(t_swap **a, t_swap **b);

int		ft_sqrt(double num);
void	ft_chunkmover_a(t_swap **a, t_swap **b, int chunk, int chunks);
void	chunk_sort(t_swap **a, t_swap **b);
void	ft_chunkmover_b(t_swap **a, t_swap **b, int chunkpos, int chunksize);

void	radix(t_swap **a, t_swap **b);

int		bench_moves1(int i, int j);
int		bench_moves2(int i, int j);
int		bench_moves3(int i, int j);
void	bench_strategy(t_flags flags);
void	bench_mode(double disorder, t_flags flags);
void	bench_disorder(double disorder);
int		saver(int strategy);
void	bench_movements(void);
void	bench_perfect(double disorder);

#endif
