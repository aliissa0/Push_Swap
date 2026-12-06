/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mediumhelper.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 03:02:52 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/06 03:03:25 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int nb)
{
	int	i;
	int	odd;

	i = 0;
	odd = 1;	
	while (odd <= nb)
	{
		nb -=odd;
		odd += 2;
		i++;
	}
	return (i);
}

int	inrange(int rank, int min, int max)
{
	int mid;

	mid = min + (max - min) / 2;
	if (rank > mid && rank <= max)
		return (2);
	else if (rank >= min && rank <= mid)
		return (1);
	else
		return (0);
}
