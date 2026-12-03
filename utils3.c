/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhatoum <mhatoum@student.42beirut.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:08:25 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/03 21:30:19 by mhatoum          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	issorted(t_stack *a)
{
	t_stack	*temp;

	if (!a)
		return (1);
	while (a->next)
	{
		temp = a->next;
		if (a->data > temp->data)
			return (0);
		a = a->next;
	}
	return (1);
}

int	ftmin(int a, int b)
{
	if (a < b)
		return (a);
	else
		return (b);
}

int	findindex(t_stack *a, int data)
{
	int	i;
	int	index;

	if (!a)
		return (-1);
	i = 0;
	index = 0;
	while (a)
	{
		if (a->data == data)
			index = i;
		a = a->next;
		i++;
	}
	return (index);
}

int	stacksize(t_stack *a)
{
	int	count;

	count = 0;
	while (a)
	{
		count++;
		a = a->next;
	}
	return (count);
}

int	stack_max(t_stack *a)
{
	t_stack	*temp;
	t_stack	*max;

	temp = a;
	max = a;
	while (temp)
	{
		if (temp->data > max->data)
			max = temp;
		temp = temp->next;
	}
	return (max->data);
}
