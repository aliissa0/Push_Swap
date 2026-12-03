/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complexsort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatoum <mhatoum@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:01:41 by mhatoum           #+#    #+#             */
/*   Updated: 2026/12/03 21:54:13 by mhatoum          ###   ########.fr       */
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

int	stack_size(t_stack *a)
{
	int		size;
	t_stack	*temp;

	size = 0;
	temp = a;
	while (temp)
	{
		temp = temp->next;
		size++;
	}
	return (size);
}

void	complexsort(t_stack **a, t_stack **b, t_count *counter)
{
	int		max_bits;
	int		bit;
	int		i;
	int		size;

	max_bits = significant_bit(stack_max(*a));
	bit = 0;
	size = stack_size(*a);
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
