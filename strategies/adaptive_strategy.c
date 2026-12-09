/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_strategy.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:37:04 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:37:06 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_strategy(t_stack **a, t_stack **b, t_options *options)
{
	if (options->disorder < 0.2 || options->numbers_count < 10)
		simple_strategy(a, b, options);
	else if (options->disorder < 0.5)
		medium_strategy(a, b, options);
	else
		complex_strategy(a, b, options);
}
