/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:35:18 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:35:20 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_node(t_stack **src, t_stack **dst)
{
	t_stack	*tmp;
	t_stack	*tmp1;

	tmp = (*src)->next;
	tmp1 = *dst;
	*dst = *src;
	(*dst)->next = tmp1;
	*src = tmp;
}

void	pa(t_stack **a, t_stack **b, t_options *options)
{
	if (!b || !*b || !a)
		return ;
	push_node(b, a);
	if (options)
	{
		options->ops_count[PA]++;
		options->total_ops++;
		write(1, "pa\n", 3);
	}
}

void	pb(t_stack **a, t_stack **b, t_options *options)
{
	if (!a || !*a || !b)
		return ;
	push_node(a, b);
	if (options)
	{
		options->ops_count[PB]++;
		options->total_ops++;
		write(1, "pb\n", 3);
	}
}
