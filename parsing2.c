/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:22:16 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 08:22:24 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	handleflag(int ac, char **av, t_flag *flag)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (checkflag(av[i]))
		{
			if (!parseflag((av[i] + 2), flag))
				handleerror(NULL, NULL);
		}
		i++;
	}
}
