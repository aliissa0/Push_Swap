/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   miniop2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:43:52 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/02 19:57:16 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a, t_count *counter)
{
	rotate(a);
	write(1, "ra\n", 3);
	counter->opcount[5] = counter->opcount[5] + 1;
}

void	rb(t_stack **b, t_count *counter)
{
	rotate(b);
	write(1, "rb\n", 3);
	counter->opcount[6] = counter->opcount[6] + 1;
}

void	rr(t_stack **a, t_stack **b, t_count *counter)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	counter->opcount[7] = counter->opcount[7] + 1;
}

void	rra(t_stack **a, t_count *counter)
{
	reverserotate(a);
	write(1, "rra\n", 4);
	counter->opcount[8] = counter->opcount[8] + 1;
}

void	rrb(t_stack **b, t_count *counter)
{
	reverserotate(b);
	write(1, "rrb\n", 4);
	counter->opcount[9] = counter->opcount[9] + 1;
}
