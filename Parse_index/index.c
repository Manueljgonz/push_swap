/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:23:06 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/02 16:59:29 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//  ft_index gives value to the index attribute in the t_swap receiven, 
//  so the operations are done with more basic numbers (index).
void	ft_index(t_swap *list)
{
	int		i;
	t_swap	*cpy_list;

	cpy_list = list;
	while (list != NULL)
	{
		i = 0;
		while (cpy_list != NULL)
		{
			if ((list->digit) > (cpy_list->digit))
				i++;
			if ((cpy_list->next) == NULL)
				break ;
			cpy_list = cpy_list->next;
		}
		list->index = i + 1;
		list = list->next;
		ft_restart(&cpy_list);
	}
}
