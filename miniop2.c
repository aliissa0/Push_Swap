/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   miniop2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:43:52 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/22 10:14:02 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a, t_count *counter)
{
	rotate(a);
	ft_printf("%s", "ra\n");
	counter->opcount[5] = counter->opcount[5] + 1;
}

void	rb(t_stack **b, t_count *counter)
{
	rotate(b);
	ft_printf("%s", "rb\n");
	counter->opcount[6] = counter->opcount[6] + 1;
}

void	rr(t_stack **a, t_stack **b, t_count *counter)
{
	rotate(a);
	rotate(b);
	ft_printf("%s", "rr\n");
	counter->opcount[7] = counter->opcount[7] + 1;
}

void	rra(t_stack **a, t_count *counter)
{
	reverserotate(a);
	ft_printf("%s", "rra\n");
	counter->opcount[8] = counter->opcount[8] + 1;
}

void	rrb(t_stack **b, t_count *counter)
{
	reverserotate(b);
	ft_printf("%s", "rrb\n");
	counter->opcount[9] = counter->opcount[9] + 1;
}
