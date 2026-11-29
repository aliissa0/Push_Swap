/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 07:37:06 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 08:28:53 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	freesplit(char **strs)
{
	int	i;

	i = 0;
	if (!strs)
		return ;
	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	free(strs);
}

void	handleerror(char **strs, int *arr)
{
	write(2, "Error\n", 6);
	free(arr);
	freesplit(strs);
	exit (1);
}

int	strslen(char **strs)
{
	int	i;

	i = 0;
	if (!strs)
		return (0);
	while (strs[i])
		i++;
	return (i);
}

void	fillarrayhelper(char **strs, int *arr, int *index)
{
	int	i;

	i = 0;
	while (strs[i])
	{
		if (!checkval(strs[i], &arr[*index]))
			handleerror(strs, arr);
		*index = *index + 1;
		i++;
	}
}

int	*fillarray(int ac, char **av, int total)
{
	char	**nb;
	int		*arr;
	int		i;
	int		j;

	arr = malloc(total * sizeof(int));
	if (!arr)
		handleerror(NULL, NULL);
	i = 1;
	j = 0;
	while (i < ac)
	{
		if (checkflag(av[i]))
			i++;
		else
		{
			nb = ft_split(av[i], ' ');
			if (!nb)
				handleerror(NULL, arr);
			fillarrayhelper(nb, arr, &j);
			freesplit(nb);
			i++;
		}
	}
	return (arr);
}
