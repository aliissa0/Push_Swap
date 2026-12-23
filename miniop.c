/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   miniop.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:08:43 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/22 10:12:26 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, t_count *counter)
{
	swap(a);
	ft_printf("%s", "sa\n");
	counter->opcount[0] = counter->opcount[0] + 1;
}

void	sb(t_stack **b, t_count *counter)
{
	swap(b);
	ft_printf("%s", "sb\n");
	counter->opcount[1] = counter->opcount[1] + 1;
}

void	ss(t_stack **a, t_stack **b, t_count *counter)
{
	swap(a);
	swap(b);
	ft_printf("%s", "ss\n");
	counter->opcount[2] = counter->opcount[2] + 1;
}

void	pa(t_stack **a, t_stack **b, t_count *counter)
{
	push(a, b);
	ft_printf("%s", "pa\n");
	counter->opcount[3] = counter->opcount[3] + 1;
}

void	pb(t_stack **a, t_stack **b, t_count *counter)
{
	push(b, a);
	ft_printf("%s", "pb\n");
	counter->opcount[4] = counter->opcount[4] + 1;
}
