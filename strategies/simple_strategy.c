/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:37:34 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:37:39 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_stack **stack, t_options *options)
{
	t_stack	*tmp;

	tmp = (*stack)->next;
	if ((*stack)->rank == get_max_rank(*stack))
	{
		ra(stack, options);
		tmp = (*stack)->next;
	}
	if (tmp->rank == get_max_rank(*stack))
	{
		rra(stack, options);
		tmp = (*stack)->next;
	}
	if ((*stack)->nb > tmp->nb)
		sa(stack, options);
}

static void	push_min_to_b(t_stack **a, t_stack **b, t_options *options)
{
	int	pos;
	int	step;

	pos = get_min_pos(*a);
	if (pos <= lst_size(*a) / 2)
	{
		while (pos-- > 0)
			ra(a, options);
	}
	else
	{
		step = lst_size(*a) - pos;
		while (step-- > 0)
			rra(a, options);
	}
	pb(a, b, options);
}

void	simple_strategy(t_stack **a, t_stack **b, t_options *options)
{
	rank_stack(*a);
	while (lst_size(*a) > 3)
		push_min_to_b(a, b, options);
	if (lst_size(*a) == 3)
		sort_three(a, options);
	else if (lst_size(*a) == 2 && (*a)->nb > (*a)->next->nb)
		sa(a, options);
	while (*b)
		pa(a, b, options);
}
