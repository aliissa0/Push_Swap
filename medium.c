/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:12:50 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/04 00:24:25 by aliissa          ###   ########.fr       */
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

int	chunksize(int size)
{
	return ((size + (ft_sqrt(size) - 1)) / ft_sqrt(size));
}

void	mediumsort(t_stack **a, t_stack **b, t_count *counter)
{
	int	size;
	int	i;
	int	chunk;

	size = stacksize(*a);	
}
