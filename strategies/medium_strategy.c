/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:37:26 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:37:27 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_max_to_top(t_stack **b, t_options *options, int pos)
{
	int	step;

	if (pos <= lst_size(*b) / 2)
	{
		while (pos-- > 0)
			rb(b, options);
	}
	else
	{
		step = lst_size(*b) - pos;
		while (step-- > 0)
			rrb(b, options);
	}
}

static void	push_back_to_a(t_stack **a, t_stack **b, t_options *options)
{
	while (*b)
	{
		if ((*b)->rank == get_max_rank(*b))
			pa(a, b, options);
		else
			move_max_to_top(b, options, get_max_pos(*b));
	}
}

static void	push_chunks_to_b(t_stack **a, t_stack **b,
		t_options *options, int range)
{
	int	i;

	i = 0;
	while (*a)
	{
		if ((*a)->rank < i)
		{
			pb(a, b, options);
			if (*a != NULL && (*a)->rank > (i + range))
				rr(a, b, options);
			else
				rb(b, options);
			i++;
		}
		else if ((*a)->rank <= (i + range) && ++i)
			pb(a, b, options);
		else
			ra(a, options);
	}
}

void	medium_strategy(t_stack **a, t_stack **b, t_options *options)
{
	int	range;

	rank_stack(*a);
	range = ((ft_sqrt(lst_size(*a)) * 7) / 5);
	push_chunks_to_b(a, b, options, range);
	push_back_to_a(a, b, options);
}
