/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complexsort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:01:41 by mhatoum           #+#    #+#             */
/*   Updated: 2026/12/06 16:03:17 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	significant_bit(int n)
{
	int	i;
	int	bits;

	i = 0;
	bits = 0;
	while (i < 31)
	{
		if (n & 1)
			bits = i + 1;
		n >>= 1;
		i++;
	}
	return (bits);
}

void	complexsort(t_stack **a, t_stack **b, t_count *counter)
{
	int		max_bits;
	int		bit;
	int		i;
	int		size;

	size = stacksize(*a);
	max_bits = significant_bit(size - 1);
	bit = 0;
	while (bit < max_bits)
	{
		if (issorted(*a))
			return ;
		i = 0;
		while (i < size)
		{
			if ((((*a)->rank >> bit) & 1) == 1)
				ra(a, counter);
			else
				pb(a, b, counter);
			i++;
		}
		while (*b)
			pa(a, b, counter);
		bit++;
	}
}
