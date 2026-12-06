/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mediumsort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:12:50 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/06 03:03:10 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	handleone(t_stack **a, t_stack **b, t_count *counter, int pos)
{
	if (pos == 2)
		pb(a, b, counter);
	if (pos == 1)
	{
		pb(a, b, counter);
		rb(b, counter);
	}
}

int	findnext(t_stack *a, int min, int max)
{
	int	i;
	int	index;

	if (!a)
		return (-1);
	i = 0;
	index = 0;
	while (a)
	{
		if (a->rank >= min && a->rank <= max)
		{
			index = i;
			break ;
		}
		a = a->next;
		i++;
	}
	return (index);
}

void	chunk(t_stack **a, t_stack **b, t_count *counter, t_bound bou)
{
	int	count;
	int	j;
	int pos;
	int	index;
	int	op;

	count = 0;
	j = bou.max - bou.min + 1;
	while (count < j)
	{
		pos = inrange((*a)->rank, bou.min, bou.max);
		if (pos)
		{
			handleone(a, b, counter, pos);
			count++;
		}
		else
		{
			index = findnext(*a, bou.min, bou.max);
			op = rotationcost(index, stacksize(*a));
			while (inrange((*a)->rank, bou.min, bou.max) == 0)
				callrotate(a, counter, op);
		}
	}
}

int	findindexrank(t_stack *a, int rank)
{
	int	i;
	int	index;

	if (!a)
		return (-1);
	i = 0;
	index = 0;
	while (a)
	{
		if (a->rank == rank)
			index = i;
		a = a->next;
		i++;
	}
	return (index);
}

void	mediumsort(t_stack **a, t_stack **b, t_count *counter)
{
	t_bound	bou;
	int		chunks;
	int		range;
	int		size;
	int		next;

	size = stacksize(*a);
	chunks = ft_sqrt(size);
	range = (size + (chunks - 1)) / chunks;
	bou.max = 0;
	while (*a && bou.min < size - 1 && !issorted(*a))
	{
		bou.min = bou.max + 1;
		bou.max = bou.min + range - 1;
		if (bou.max > size - 1)
			bou.max = size - 1;
		chunk(a, b, counter, bou);
	}
	while (*b)
	{
		next = findindexrank(*b, stacksize(*b) - 1);
		while (findindexrank(*b, stacksize(*b) - 1) != 0)
			callrotate(b, counter, rotationcost(next, stacksize(*b)));
		pa(a, b, counter);
	}
}
