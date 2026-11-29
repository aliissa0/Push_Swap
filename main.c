/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:23:14 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 08:28:36 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int		total;
	int		*arr;
	t_flag	flag;

	flag.algo = ADAPTIVE;
	flag.bench = 0;
	handleflag(argc, argv, &flag);
	total = nbfelem(argc, argv);
	if (total == 0)
		return (0);
	arr = fillarray(argc, argv, total);
	checkdupl(arr, total);
	free(arr);
	return (0);
}
