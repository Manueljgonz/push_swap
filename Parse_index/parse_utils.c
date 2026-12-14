/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:55:04 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/04 18:00:13 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// ft_arrlen return the len of an array
int	ft_arrlen(char **arr)
{
	int	i;

	if (!arr)
		return (0);
	i = 0;
	while (arr[i] != NULL)
		i++;
	return (i);
}

// ft_numcheck checks if the array only contains digits
// and maximum one sign before them
int	ft_numcheck(char *str)
{
	long	res;
	int		neg;
	int		i;

	if (!str || str[0] == '\0')
		return (0);
	res = 0;
	i = 0;
	neg = 1;
	if ((str[i] == '+' || str[i] == '-') && !ft_isdigit(str[i + 1]))
		return (0);
	if (str[i] == '-')
		neg = -1;
	if (str[i] == '+' || str[i] == '-')
		i++;
	while ((str[i] != '\0'))
	{
		if (!ft_isdigit(str[i]))
			return (0);
		res = ((res * 10) + (str[i] - '0'));
		if (((res * neg) > INT_MAX) || ((res * neg) < INT_MIN))
			return (0);
		i++;
	}
	return (1);
}

// ft_duplecheck checks if there are duplicates
// numbers on the list receiven
int	ft_duplecheck(t_swap	*stack)
{
	t_swap	*temp;

	if (!stack)
		return (0);
	if (stack->next == NULL)
		return (1);
	while (stack != NULL)
	{
		temp = stack->next;
		while (temp != NULL)
		{
			if (stack->digit == temp->digit)
				return (0);
			temp = temp->next;
		}
		stack = stack->next;
	}
	return (1);
}
