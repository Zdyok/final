/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:35:34 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:35:36 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_nodes(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*tmp1;
	t_stack	*tmp2;

	tmp = *stack;
	tmp1 = (*stack)->next;
	tmp2 = *stack;
	while (tmp2->next != NULL)
		tmp2 = tmp2->next;
	tmp2->next = tmp;
	tmp->next = NULL;
	*stack = tmp1;
}

void	ra(t_stack **a, t_options *options)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate_nodes(a);
	if (options)
	{
		options->ops_count[RA]++;
		options->total_ops++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_stack **b, t_options *options)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate_nodes(b);
	if (options)
	{
		options->ops_count[RB]++;
		options->total_ops++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_stack **a, t_stack **b, t_options *options)
{
	if ((!b || !*b || !(*b)->next) && (!a || !*a || !(*a)->next))
		return ;
	if (a && *a && (*a)->next)
		rotate_nodes(a);
	if (b && *b && (*b)->next)
		rotate_nodes(b);
	if (options)
	{
		options->ops_count[RR]++;
		options->total_ops++;
		write(1, "rr\n", 3);
	}
}
