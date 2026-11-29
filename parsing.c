/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:23:34 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 08:29:31 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	setbench(t_flag *flag)
{
	flag->bench = 1;
	return (1);
}

int	parseflag(char *str, t_flag *flag)
{
	if (ft_strncmp(str, "adaptive", ft_strlen("adaptive") + 1) == 0)
	{
		flag->algo = ADAPTIVE;
		return (1);
	}
	else if (ft_strncmp(str, "simple", ft_strlen("simple") + 1) == 0)
	{
		flag->algo = SIMPLE;
		return (1);
	}
	else if (ft_strncmp(str, "medium", ft_strlen("medium") + 1) == 0)
	{
		flag->algo = MEDIUM;
		return (1);
	}
	else if (ft_strncmp(str, "complex", ft_strlen("complex") + 1) == 0)
	{
		flag->algo = COMPLEX;
		return (1);
	}
	else if (ft_strncmp(str, "bench", ft_strlen("bench") + 1) == 0)
		return (setbench(flag));
	return (0);
}

int	checkflag(char *str)
{
	if (str[0] == '-' && str[1] == '-')
		return (1);
	return (0);
}

int	checkval(char *str, int *nb)
{
	int		i;
	int		sign;
	long	nbr;

	i = 0;
	sign = 1;
	nbr = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i++] == '-')
			sign = -1;
	}
	if (str[i] == '\0')
		return (0);
	while (ft_isdigit(str[i]))
	{
		nbr = nbr * 10 + (str[i] - '0');
		if (nbr * sign > INT_MAX || nbr * sign < INT_MIN)
			return (0);
		i++;
	}
	if (str[i] != '\0')
		return (0);
	*nb = nbr * sign;
	return (1);
}

int	nbfelem(int ac, char **av)
{
	char	**nb;
	int		i;
	int		count;

	i = 1;
	count = 0;
	while (i < ac)
	{
		if (checkflag(av[i]))
			i++;
		else
		{
			nb = ft_split(av[i], ' ');
			if (!nb)
				handleerror(NULL, NULL);
			if (strslen(nb) == 0)
				handleerror(nb, NULL);
			count = count + strslen(nb);
			freesplit(nb);
			i++;
		}
	}
	return (count);
}
