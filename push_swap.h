/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:06:03 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 08:39:20 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <unistd.h>
# include <limits.h>
# include <stdlib.h>

typedef enum e_algo
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_algo;

typedef struct s_flag
{
	t_algo	algo;
	int		bench;
}	t_flag;

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*stack_a;
	t_node	*stack_b;
	int		size_a;
	int		size_b;
}	t_stack;

//Parsing
int		parseflag(char *str, t_flag *flag);
int		checkflag(char *str);
int		checkval(char *str, int *nb);
void	handleflag(int ac, char **av, t_flag *flag);

//Utils
void	handleerror(char **strs, int *arr);
void	freesplit(char **strs);
int		strslen(char **strs);
int		nbfelem(int ac, char **av);
void	checkdupl(int *arr, int size);

//Filling
int		*fillarray(int ac, char **av, int total);

#endif