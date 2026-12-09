/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:32:27 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:32:29 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	int		mistakes;
	int		total_pairs;
	t_stack	*temp;

	if (lst_size(a) <= 1)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		temp = a->next;
		while (temp)
		{
			if (a->nb >= temp->nb)
				mistakes++;
			total_pairs++;
			temp = temp->next;
		}
		a = a->next;
	}
	return ((double)mistakes / (double)total_pairs);
}

void	initiate_options(t_options *options)
{
	int	i;

	i = 0;
	options->bench = 0;
	options->strategy = ADAPTIVE;
	options->strategy_set = 0;
	options->bench_set = 0;
	options->total_ops = 0;
	while (i < OPS_LEN)
		options->ops_count[i++] = 0;
}

void	add_disorder_and_number_count(t_stack *s, t_options *options)
{
	options->numbers_count = lst_size(s);
	options->disorder = compute_disorder(s);
}
