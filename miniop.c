/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   miniop.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:08:43 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/12 20:16:56 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, t_count *counter)
{
	swap(a);
	write(1, "sa\n", 3);
	counter->opcount[0] = counter->opcount[0] + 1;
}

void	sb(t_stack **b, t_count *counter)
{
	swap(b);
	write(1, "sb\n", 3);
	counter->opcount[1] = counter->opcount[1] + 1;
}

void	ss(t_stack **a, t_stack **b, t_count *counter)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	counter->opcount[2] = counter->opcount[2] + 1;
}

void	pa(t_stack **a, t_stack **b, t_count *counter)
{
	push(a, b);
	write(1, "pa\n", 3);
	counter->opcount[3] = counter->opcount[3] + 1;
}

void	pb(t_stack **a, t_stack **b, t_count *counter)
{
	push(b, a);
	write(1, "pb\n", 3);
	counter->opcount[4] = counter->opcount[4] + 1;
}
