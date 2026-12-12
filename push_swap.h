/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 06:06:03 by aliissa           #+#    #+#             */
/*   Updated: 2026/12/12 20:17:18 by aliissa          ###   ########.fr       */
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

typedef struct s_count
{
	int		opcount[11];
	double	dis;
}	t_count;

typedef struct s_bound
{
	int	min;
	int	max;
}	t_bound;

typedef struct s_noone
{
	t_stack	**a;
	t_stack	**b;
	t_flag	flag;
}	t_noone;

void	push_swap(t_stack **a, t_flag flag);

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
void	initcount(t_count *counter, t_stack *a);
int		calctotal(t_count *counter);
void	assignrank(t_stack *a);
int		issorted(t_stack *a);
void	handlealgo(t_noone got, t_count *counter);
int		ftmin(int a, int b);
void	print_bench( t_count *count, t_algo algo);

//Filling
int		*fillarray(int ac, char **av, int total);
t_stack	*build(int ac, char *av[], int total);
t_stack	*fillstack(int *arr, int size);

//Stack
t_stack	*creatnode(int data);
void	addback(t_stack **head, t_stack *new);
void	printstack(t_stack *head);
void	stackclear(t_stack **head);

//Operations
void	swap(t_stack **a);
void	push(t_stack **a, t_stack **b);
void	rotate(t_stack **a);
void	reverserotate(t_stack **a);

//Mini Operations
void	sa(t_stack **a, t_count *counter);
void	sb(t_stack **b, t_count *counter);
void	ss(t_stack **a, t_stack **b, t_count *counter);
void	pa(t_stack **a, t_stack **b, t_count *counter);
void	pb(t_stack **a, t_stack **b, t_count *counter);
void	ra(t_stack **a, t_count *counter);
void	rb(t_stack **b, t_count *counter);
void	rr(t_stack **a, t_stack **b, t_count *counter);
void	rra(t_stack **a, t_count *counter);
void	rrb(t_stack **b, t_count *counter);
void	rrr(t_stack **a, t_stack **b, t_count *counter);

//Simple Sort
int		stacksize(t_stack *a);
int		findindex(t_stack *a, int data);
void	mintotop(t_stack **a, t_count *counter, int index, int size);
void	simplesort(t_stack **a, t_stack **b, t_count *counter);
int		rotationcost(int index, int size);
void	callrotate(t_stack **stack, t_count *counter, int op, int st);
void	sortthree(t_stack **a, t_stack **b, t_count	*counter);

//Complex Sort

void	complexsort(t_stack **a, t_stack **b, t_count *counter);

//Medium Sort

void	mediumsort(t_stack **a, t_stack **b, t_count *counter);
int		ft_sqrt(int nb);
int		inrange(int rank, int min, int max);

#endif