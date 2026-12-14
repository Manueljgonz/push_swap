/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjusdado <mjusdado@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:52:58 by mjusdado          #+#    #+#             */
/*   Updated: 2026/12/10 12:19:31 by mjusdado         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_set_strategy(int *target, t_flags *flags)
{
	if (flags->simple || flags->medium || flags->complex || flags->adaptive)
		return (-1);
	*target = 1;
	return (1);
}

// ft_flaghunter checks if the argv receiven
// contains any of the valid flags
int	ft_flaghunter(char *str, t_flags *flags)
{
	if (ft_strncmp(str, "--simple", 9) == 0)
		return (ft_set_strategy(&flags->simple, flags));
	else if (ft_strncmp(str, "--medium", 9) == 0)
		return (ft_set_strategy(&flags->medium, flags));
	else if (ft_strncmp(str, "--complex", 10) == 0)
		return (ft_set_strategy(&flags->complex, flags));
	else if (ft_strncmp(str, "--adaptive", 11) == 0)
		return (ft_set_strategy(&flags->adaptive, flags));
	else if (ft_strncmp(str, "--bench", 8) == 0)
	{
		if (flags->bench)
			return (-1);
		flags->bench = 1;
		return (1);
	}
	return (0);
}
