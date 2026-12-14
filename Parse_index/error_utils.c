/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cyelmo-l <cyelmo-l@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 12:29:08 by cyelmo-l          #+#    #+#             */
/*   Updated: 2026/12/14 12:46:52 by cyelmo-l         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// errormsg print "Error" and return false
int	errormsg(void)
{
	write(2, "Error\n", 6);
	return (0);
}

// ft_errorhunter checks if the recieven argv 
// only contains intengers, it calls numcheck for
// the comprobation and return error if it doesn't
int	ft_errorhunter(int len, char **argvclean, t_flags *flags)
{
	int	i;
	int	flag_res;

	if (!argvclean || len <= 0)
		return (errormsg());
	i = 0;
	while (i < len)
	{
		if (!argvclean[i])
			return (errormsg());
		flag_res = ft_flaghunter(argvclean[i], flags);
		if (flag_res == -1)
			return (errormsg());
		if (flag_res == 0 && ft_numcheck(argvclean[i]) == 0)
			return (errormsg());
		i++;
	}
	return (1);
}

// ft_clean frees argvclean in case of error
void	*ft_clean(char	***argvclean)
{
	int	i;

	i = 0;
	if (!argvclean || !*argvclean)
		return (NULL);
	while ((*argvclean)[i])
	{
		free((*argvclean)[i]);
		i++;
	}
	free(*argvclean);
	*argvclean = NULL;
	return (NULL);
}

// ft_lstclean_error_msg clean the list and
// print error
void	*ft_lstclean_error_msg(t_swap **lst)
{
	errormsg();
	return (ft_lstclean(lst));
}
