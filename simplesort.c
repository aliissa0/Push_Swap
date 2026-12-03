/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simplesort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:51:10 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/03 22:23:04 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotationcost(int index, int size)
{
	if (index == 0)
		return (-1);
	else if ((size - index) > index)
		return (0);
	else
		return (1);
}

void	callrotate(t_stack **a, t_count *counter, int op)
{
	if (op == -1)
		return ;
	else if (op == 0)
		ra(a, counter);
	else if (op == 1)
		rra(a, counter);
}

void	mintotop(t_stack **a, t_count *counter, int index, int size)
{
	int	i;
	int	op;
	int	cost;

	i = 0;
	op = rotationcost(index, size);
	cost = ftmin(index, (size - index));
	while (i < cost)
	{
		callrotate(a, counter, op);
		i++;
	}
}

void	simplesort(t_stack **a, t_stack **b, t_count *counter)
{
	t_stack	*temp;
	int		size;
	int		min;
	int		index;

	while (*a)
	{
		if (issorted(*a))
			break ;
		min = (*a)->data;
		temp = (*a)->next;
		while (temp)
		{
			if (temp->data < min)
				min = temp->data;
			temp = temp->next;
		}
		index = findindex(*a, min);
		size = stacksize(*a);
		mintotop(a, counter, index, size);
		pb(a, b, counter);
	}
	while (*b)
		pa(a, b, counter);
}
