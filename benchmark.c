/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aliissa <aliissa@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:54:28 by mhatoum           #+#    #+#             */
/*   Updated: 2026/12/22 10:21:59 by aliissa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_ops(t_count *count)
{
	ft_putstr_fd("\n[bench] sa: ", 2);
	ft_putnbr_fd(count->opcount[0], 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(count->opcount[1], 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(count->opcount[2], 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(count->opcount[3], 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(count->opcount[4], 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(count->opcount[5], 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(count->opcount[6], 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(count->opcount[7], 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(count->opcount[8], 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(count->opcount[9], 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(count->opcount[10], 2);
}

void	print_complexity(double dis)
{
	if (dis < 0.2)
		ft_putstr_fd("O(n^2)", 2);
	else if (dis >= 0.2 && dis < 0.5)
		ft_putstr_fd("O(n√n)", 2);
	else
		ft_putstr_fd("O(nlog(n))", 2);
}

void	print_algorithm(t_count *count, t_algo algo)
{
	if (algo == ADAPTIVE)
	{
		ft_putstr_fd("Adaptive / ", 2);
		print_complexity(count->dis);
	}
	else if (algo == SIMPLE)
		ft_putstr_fd("Simple / O(n^2)", 2);
	else if (algo == MEDIUM)
		ft_putstr_fd("Medium / O(n√n)", 2);
	else if (algo == COMPLEX)
		ft_putstr_fd("Complex / O(nlog(n))", 2);
}

void	format_disorder(double dis)
{
	int		res;

	res = 10000 * dis;
	ft_putnbr_fd(res / 100, 2);
	ft_putchar_fd('.', 2);
	if ((res % 100) >= 10)
	{
		ft_putnbr_fd(res % 100, 2);
		return ;
	}
	ft_putchar_fd('0', 2);
	ft_putnbr_fd(res % 100, 2);
}

void	print_bench(t_count *count, t_algo algo)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	format_disorder(count->dis);
	ft_putstr_fd("%", 2);
	ft_putstr_fd("\n[bench] strategy: ", 2);
	print_algorithm(count, algo);
	ft_putstr_fd("\n[bench] total_ops: ", 2);
	ft_putnbr_fd(calctotal(count), 2);
	print_ops(count);
}
