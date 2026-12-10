/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_strategy.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <ykada@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:37:14 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 22:15:47 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complex_strategy(t_stack **a, t_stack **b, t_options *options)
{
	int	max_index;
	int	max_bit;
	int	size;

	rank_stack(*a);
	max_index = get_max_rank(*a);
	max_bit = 0;
	while ((max_index >> max_bit) != 0)
	{
		size = 0;
		while (size++ <= max_index)
		{
			if ((((*a)->rank >> max_bit) & 1) == 0)
				pb(a, b, options);
			else
				ra(a, options);
		}
		max_bit++;
		while (*b)
			pa(a, b, options);
	}
}
