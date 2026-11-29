/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:23:14 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 19:13:33 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int		total;
	int		*arr;
	t_flag	flag;
	t_stack *a;

	flag.algo = ADAPTIVE;
	flag.bench = 0;
	handleflag(argc, argv, &flag);
	total = nbfelem(argc, argv);
	if (total == 0)
		return (0);
	arr = fillarray(argc, argv, total);
	checkdupl(arr, total);
	a = fillstack(arr, total);
	if (!a)
		handleerror(NULL, arr);	
	free(arr);
	printstack(a);


	printf("========\n");
	swap(a);
	printstack(a);

	
	stackclear(&a);
	return (0);
}
