/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:58:11 by mhatoum           #+#    #+#             */
/*   Updated: 2026/12/22 10:14:22 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack **a)
{
	int	temp;

	if (!(*a))
		return ;
	if (!(*a)->next)
		return ;
	temp = (*a)->data;
	(*a)->data = (*a)->next->data;
	(*a)->next->data = temp;
	temp = (*a)->rank;
	(*a)->rank = (*a)->next->rank;
	(*a)->next->rank = temp;
}

void	push(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!(*b))
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
}

void	rotate(t_stack **a)
{
	t_stack	*temp;
	t_stack	*temp2;

	if (!(*a) || !((*a)->next))
		return ;
	temp = *a;
	temp2 = *a;
	*a = (*a)->next;
	while (temp->next)
		temp = temp->next;
	temp->next = temp2;
	temp2->next = NULL;
}

void	reverserotate(t_stack **a)
{
	t_stack	*temp;
	t_stack	*temp2;

	if (!(*a) || !((*a)->next))
		return ;
	temp = *a;
	while (temp->next->next)
		temp = temp->next;
	temp2 = temp->next;
	temp->next = NULL;
	temp2->next = *a;
	*a = temp2;
}

void	rrr(t_stack **a, t_stack **b, t_count *counter)
{
	reverserotate(a);
	reverserotate(b);
	ft_printf("%s", "rrr\n");
	counter->opcount[10] = counter->opcount[10] + 1;
}
