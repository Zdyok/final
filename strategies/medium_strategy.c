/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <ykada@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:38:41 by iachabi           #+#    #+#             */
/*   Updated: 2026/12/10 17:15:46 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_range_completed(int range, t_stack *s)
{
	if (!s)
		return (1);
	while (s)
	{
		if (s->rank < range)
			return (0);
		s = s->next;
	}
	return (1);
}

static int	first_in_range(t_stack *a, int range)
{
	int	index;

	index = 0;
	while (a)
	{
		if (a->rank < range)
			return (index);
		index++;
		a = a->next;
	}
	return (index);
}

static int	last_in_range(t_stack *a, int range)
{
	int	index;
	int	temp;

	index = 0;
	while (a)
	{
		if (a->rank < range)
			temp = index;
		index++;
		a = a->next;
	}
	return (temp);
}

static void	push_to_a(t_stack **a, t_stack **b, t_options *options)
{
	int	stack_b_size;

	while (*b)
	{
		stack_b_size = lst_size(*b) - 1;
		if (stack_b_size / 2 >= get_max_pos(*b))
		{
			while (((*b)->rank != stack_b_size))
				rb(b, options);
		}
		else
		{
			while (((*b)->rank != stack_b_size))
				rrb(b, options);
		}
		pa(a, b, options);
	}
}

void	medium_strategy(t_stack **a, t_stack **b, t_options *options)
{
	int	range;
	int	range_copy;

	range = ft_sqrt(lst_size(*a)) * 2;
	range_copy = range;
	rank_stack(*a);
	while (*a)
	{
		if (first_in_range(*a, range) < lst_size(*a) - last_in_range(*a, range))
		{
			while (!((*a)->rank < range))
				ra(a, options);
		}
		else
		{
			while (!((*a)->rank < range))
				rra(a, options);
		}
		pb(a, b, options);
		if ((*b)->rank < range - (range_copy / 2))
			rb(b, options);
		if (is_range_completed(range, *a))
			range += range_copy;
	}
	push_to_a(a, b, options);
}
