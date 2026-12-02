/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:23:14 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/02 19:54:48 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int		total;
	t_flag	flag;
	t_stack	*a;

	flag.algo = ADAPTIVE;
	flag.bench = 0;
	handleflag(argc, argv, &flag);
	total = nbfelem(argc, argv);
	if (total == 0)
		return (0);
	a = build(argc, argv, total);
	assignrank(a);
	push_swap(&a, flag);
	stackclear(&a);
	return (0);
}
