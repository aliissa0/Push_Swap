/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:06:03 by aliissa           #+#    #+#             */
/*   Updated: 2026/11/29 19:12:24 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <unistd.h>
# include <limits.h>
# include <stdlib.h>
# include <stdio.h>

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

typedef struct s_stack
{
	int				data;
	int				rank;
	struct s_stack	*next;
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
double	disorder(t_stack *head);

//Filling
int		*fillarray(int ac, char **av, int total);

//Stack
t_stack	*creatnode(int data);
t_stack *fillstack(int *arr, int size);
t_stack	*creatnode(int data);
void	addback(t_stack **head, t_stack *new);
void	printstack(t_stack *head);
void	stackclear(t_stack **head);

//Operations
void	swap(t_stack *a);
void	push(t_stack **a, t_stack **b);

#endif