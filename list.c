/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:13:07 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 18:36:21 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*creatnode(int data)
{
	t_stack *new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->data = data;
	new->rank = 0;
	new->next = NULL;
	return (new);
}

void	addback(t_stack **head, t_stack *new)
{
	t_stack *temp;

	if (!(*head))
	{
		*head = new;
		return ;
	}
	temp = *head;
	while (temp->next)
		temp = temp->next;
	temp->next = new;
}

void	stackclear(t_stack **head)
{
	t_stack *temp;

	while (*head)
	{
		temp = (*head)->next;
		free(*head);
		*head = temp;
	}
}

t_stack *fillstack(int *arr, int size)
{
	t_stack	*head;
	t_stack	*new;
	int		i;

	i = 0;
	head = NULL;
	while (i < size)
	{
		new = creatnode(arr[i]);
		if (!new)
		{
			stackclear(&head);
			return (NULL);
		}
		addback(&head, new);
		i++;
	}
	return (head);
}

void	printstack(t_stack *head)
{
	while (head)
	{
		ft_printf("%d\n", head->data);
		head = head->next;
	}
}
