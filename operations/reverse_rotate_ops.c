/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:35:26 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:35:28 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate_nodes(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	t_stack	*tmp3;

	tmp = *stack;
	tmp3 = *stack;
	tmp2 = *stack;
	while (tmp->next != NULL)
		tmp = tmp->next;
	while (tmp2->next->next != NULL)
		tmp2 = tmp2->next;
	*stack = tmp;
	tmp->next = tmp3;
	tmp2->next = NULL;
}

void	rra(t_stack **a, t_options *options)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rev_rotate_nodes(a);
	if (options)
	{
		options->ops_count[RRA]++;
		options->total_ops++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack **b, t_options *options)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rev_rotate_nodes(b);
	if (options)
	{
		options->ops_count[RRB]++;
		options->total_ops++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack **a, t_stack **b, t_options *options)
{
	if ((!b || !*b || !(*b)->next) && (!a || !*a || !(*a)->next))
		return ;
	if (a && *a && (*a)->next)
		rev_rotate_nodes(a);
	if (b && *b && (*b)->next)
		rev_rotate_nodes(b);
	if (options)
	{
		options->ops_count[RRR]++;
		options->total_ops++;
		write(1, "rrr\n", 4);
	}
}
