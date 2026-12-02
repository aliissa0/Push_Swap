/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simplesort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:51:10 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/02 19:57:30 by aliissa          ###   ########.fr       */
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

void	pushback(t_stack **a, t_stack **b)
{
	int	i;
	int	size;

	size = stacksize(*b);
	i = 0;
	while (i < size)
	{
		push(a, b);
		i++;
	}
}

void	simplesort(t_stack **a, t_stack **b, t_count *counter)
{
	t_stack	*temp1;
	t_stack	*temp2;
	int		size;
	int		min;
	int		index;

	temp1 = *a;
	while (temp1)
	{
		min = temp1->data;
		temp2 = temp1->next;
		while (temp2)
		{
			if (temp2->data < min)
				min = temp2->data;
			temp2 = temp2->next;
		}
		index = findindex(*a, min);
		size = stacksize(*a);
		mintotop(a, counter, index, size);
		pb(a, b, counter);
		temp1 = *a;
	}
	pushback(a, b);
}
