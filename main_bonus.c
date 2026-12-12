/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:32:47 by mhatoum           #+#    #+#             */
/*   Updated: 2026/12/12 04:49:36 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	apply_op2(t_stack **a, t_stack **b, char *op)
{
	if (!ft_strncmp(op, "rr\n", 3))
	{
		rotate(a);
		rotate(b);
	}
	else if (!ft_strncmp(op, "rra\n", 4))
		reverserotate(a);
	else if (!ft_strncmp(op, "rrb\n", 4))
		reverserotate(b);
	else if (!ft_strncmp(op, "rrr\n", 4))
	{
		reverserotate(a);
		reverserotate(b);
	}
	else
		handleerror(NULL, NULL);
}

void	apply_op(t_stack **a, t_stack **b, char *op)
{
	if (!ft_strncmp(op, "pa\n", 3))
		push(a, b);
	else if (!ft_strncmp(op, "pb\n", 3))
		push(b, a);
	else if (!ft_strncmp(op, "sa\n", 3))
		swap(*a);
	else if (!ft_strncmp(op, "sb\n", 3))
		swap(*b);
	else if (!ft_strncmp(op, "ss\n", 3))
	{
		swap(*a);
		swap(*b);
	}
	else if (!ft_strncmp(op, "ra\n", 3))
		rotate(a);
	else if (!ft_strncmp(op, "rb\n", 3))
		rotate(b);
	else
		apply_op2(a, b, op);
}

int	main(int argc, char *argv[])
{
	int		total;
	char	*op;
	t_stack	*a;
	t_stack	*b;

	total = nbfelem(argc, argv);
	if (total == 0)
		return (0);
	a = build(argc, argv, total);
	b = NULL;
	op = get_next_line(0);
	while (op)
	{
		apply_op(&a, &b, op);
		free(op);
		op = get_next_line(0);
	}
	free(op);
	if (issorted(a) && !b)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	stackclear(&a);
	stackclear(&b);
	return (0);
}
