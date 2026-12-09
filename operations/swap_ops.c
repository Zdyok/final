/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:35:46 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:35:49 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_nodes(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = *stack;
	*stack = tmp->next;
	tmp2 = *stack;
	tmp->next = tmp2->next;
	tmp2->next = tmp;
}

void	sa(t_stack **a, t_options *options)
{
	if (!a || !*a || !(*a)->next)
		return ;
	swap_nodes(a);
	if (options)
	{
		options->ops_count[SA]++;
		options->total_ops++;
		write(1, "sa\n", 3);
	}
}

void	sb(t_stack **b, t_options *options)
{
	if (!b || !*b || !(*b)->next)
		return ;
	swap_nodes(b);
	if (options)
	{
		options->ops_count[SB]++;
		options->total_ops++;
		write(1, "sb\n", 3);
	}
}

void	ss(t_stack **a, t_stack **b, t_options *options)
{
	if ((!b || !*b || !(*b)->next) && (!a || !*a || !(*a)->next))
		return ;
	if (a && *a && (*a)->next)
		swap_nodes(a);
	if (b && *b && (*b)->next)
		swap_nodes(b);
	if (options)
	{
		options->ops_count[SS]++;
		options->total_ops++;
		write(1, "ss\n", 3);
	}
}
