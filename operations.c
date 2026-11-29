/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:58:11 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 19:09:35 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *a)
{
	int	temp;

	if (!a)
		return ;
	if (!a->next)
		return ;
	temp = a->data;
	a->data = a->next->data;
	a->next->data = temp;
	temp = a->rank;
	a->rank = a->next->rank;
	a->next->rank = temp;
}

void	push(t_stack **a, t_stack **b)
{
	t_stack *temp;

	if (!(*b))
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
}
