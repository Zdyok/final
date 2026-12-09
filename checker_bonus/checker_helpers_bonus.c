/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_helpers_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:39:11 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:39:13 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static int	is_dup_int_bonus(char *str, t_stack **a)
{
	ssize_t	result;

	result = 0;
	if (!safe_atoi(str, &result))
		return (0);
	if (result > INT_MAX || result < INT_MIN || is_duplicate((int)result, *a))
		return (0);
	return (add_to_stack(a, (int)result));
}

int	parse_args_bonus(char *s, t_stack **a)
{
	size_t	i;
	char	**strs;

	i = 0;
	strs = ft_split(s, ' ');
	if (!strs || !strs[i])
		return (error(0, strs));
	while (strs[i])
	{
		if (!is_dup_int_bonus(strs[i], a))
			return (error(0, strs));
		i++;
	}
	free_split(strs);
	return (1);
}
