/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 08:22:16 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/22 10:30:05 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	handleflag(int ac, char **av, t_flag *flag)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (checkflag(av[i]))
		{
			if (!parseflag((av[i] + 2), flag))
				handleerror(NULL, NULL);
		}
		i++;
	}
}

t_stack	*build(int ac, char *av[], int total)
{
	t_stack	*stack;
	int		*arr;

	arr = fillarray(ac, av, total);
	checkdupl(arr, total);
	stack = fillstack(arr, total);
	if (!stack)
		handleerror(NULL, arr);
	free(arr);
	return (stack);
}

void	push_swap(t_stack **a, t_flag flag)
{
	t_count	counter;
	t_stack	*b;
	t_noone	got;

	b = NULL;
	initcount(&counter, *a);
	got.a = a;
	got.b = &b;
	got.flag = flag;
	handlealgo(got, &counter);
	if (got.flag.bench)
		print_bench(&counter, got.flag.algo);
	stackclear(&b);
}

void	handlealgo(t_noone got, t_count *counter)
{
	if (!issorted(*got.a))
	{
		if (got.flag.algo == SIMPLE)
			simplesort(got.a, got.b, counter);
		else if (got.flag.algo == MEDIUM)
			mediumsort(got.a, got.b, counter);
		else if (got.flag.algo == COMPLEX)
			complexsort(got.a, got.b, counter);
		else if (got.flag.algo == ADAPTIVE)
		{
			if (counter->dis < 0.2)
				simplesort(got.a, got.b, counter);
			else if (counter->dis >= 0.2 && counter->dis < 0.5)
				mediumsort(got.a, got.b, counter);
			else if (counter->dis >= 0.5)
				complexsort(got.a, got.b, counter);
		}
	}
}
