/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:48:30 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/14 12:46:52 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_createlst create a list with the parameters 
// stored in an array, argvclean
static int	ft_createlst(char **argvclean, t_swap **a)
{
	int		j;
	t_swap	*temp;

	j = 0;
	while (j < ft_arrlen(argvclean))
	{
		if (ft_strncmp(argvclean[j], "--", 2) != 0)
		{
			temp = ft_lstnew(ft_atoi(argvclean[j]));
			if (!temp)
				return (0);
			ft_lstadd_back(a, temp);
		}
		j++;
	}
	return (1);
}

// parse converts the parameters recieven in argv
// and while doing it checks if all the characters 
// are valid and not repeated
t_swap	*parse(int argc, char **argv, t_flags *flags)
{
	int		i;
	char	**argvclean;
	t_swap	*a;

	i = 0;
	a = NULL;
	while (++i < argc)
	{
		argvclean = ft_split(argv[i], ' ');
		if (!ft_errorhunter(ft_arrlen(argvclean), argvclean, flags))
		{
			ft_lstclean(&a);
			return (ft_clean(&argvclean));
		}
		if (!ft_createlst(argvclean, &a))
		{
			ft_lstclean_error_msg(&a);
			return (ft_clean(&argvclean));
		}
		ft_clean(&argvclean);
	}
	if (!ft_duplecheck(a))
		return (ft_lstclean_error_msg(&a));
	return (a);
}
