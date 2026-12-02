/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:12:14 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/02 19:56:41 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	checkdupl(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				handleerror(NULL, arr);
			j++;
		}
		i++;
	}
}

double	disorder(t_stack *head)
{
	t_stack	*nex;
	double	mistakes;
	double	total;

	mistakes = 0;
	total = 0;
	if (!head)
		return (-1);
	while (head->next)
	{
		nex = head->next;
		while (nex)
		{
			total++;
			if (head->data > nex->data)
				mistakes++;
			nex = nex->next;
		}
		head = head->next;
	}
	if (total == 0)
		return (0);
	return (mistakes / total);
}

void	initcount(t_count *counter, t_stack *a)
{
	int	i;

	i = 0;
	while (i < 11)
	{
		counter->opcount[i] = 0;
		i++;
	}
	counter->dis = disorder(a);
}

int	calctotal(t_count *counter)
{
	int	total;
	int	i;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total = total + counter->opcount[i];
		i++;
	}
	return (total);
}

void	assignrank(t_stack *a)
{
	t_stack	*temp;
	t_stack	*temp2;

	temp2 = a;
	while (a)
	{
		a->rank = 0;
		temp = temp2;
		while (temp)
		{
			if (a->data > temp->data)
				a->rank = a->rank + 1;
			temp = temp->next;
		}
		a = a->next;
	}
}
