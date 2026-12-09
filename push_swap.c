/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:28:08 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:28:11 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_operations(t_options *options)
{
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		options->ops_count[SA], options->ops_count[SB],
		options->ops_count[SS], options->ops_count[PA],
		options->ops_count[PB]);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		options->ops_count[RA], options->ops_count[RB],
		options->ops_count[RR], options->ops_count[RRA],
		options->ops_count[RRB], options->ops_count[RRR]);
}

static void	print_strategy(t_options *options)
{
	if (options->strategy == ADAPTIVE)
	{
		if (options->disorder < 0.2)
			ft_printf("[bench] strategy: Adaptive / O(n²)\n");
		else if (options->disorder < 0.5)
			ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
		else
			ft_printf("[bench] strategy: Adaptive / O(n log n)\n");
	}
	else if (options->strategy == SIMPLE)
		ft_printf("[bench] strategy: Simple / O(n²)\n");
	else if (options->strategy == MEDIUM)
		ft_printf("[bench] strategy: Medium / O(n√n)\n");
	else if (options->strategy == COMPLEX)
		ft_printf("[bench] strategy: Complex / O(n log n)\n");
}

static void	print_disorder(t_options *options)
{
	double	disorder;
	int		integer_part;
	int		decimal_part;

	disorder = options->disorder;
	integer_part = (int)((disorder * 10000) / 100);
	decimal_part = ((int)((disorder * 10000)) % 100);
	ft_printf("[bench] disorder: %d.", integer_part);
	if (decimal_part < 10)
		ft_printf("0%d%%\n", decimal_part);
	else
		ft_printf("%d%%\n", decimal_part);
}

static void	print_bench(t_options *options)
{
	print_disorder(options);
	print_strategy(options);
	ft_printf("[bench] total_ops: %d\n", options->total_ops);
	print_operations(options);
}

void	push_swap(t_stack **a, t_stack **b, t_options *options)
{
	if (options->disorder == 0 || lst_size(*a) <= 1)
	{
		if (options->bench_set)
			print_bench(options);
		return ;
	}
	if (options->strategy == ADAPTIVE)
		adaptive_strategy(a, b, options);
	else if (options->strategy == SIMPLE)
		simple_strategy(a, b, options);
	else if (options->strategy == MEDIUM)
		medium_strategy(a, b, options);
	else if (options->strategy == COMPLEX)
		complex_strategy(a, b, options);
	if (options->bench_set)
		print_bench(options);
}
