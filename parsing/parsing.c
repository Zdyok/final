/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:36:25 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:36:26 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_strategy(t_options *options, int strategy)
{
	options->strategy = strategy;
	return (2);
}

int	is_not_dup_int(char *str, t_stack **a)
{
	ssize_t	result;

	result = 0;
	if (!safe_atoi(str, &result))
		return (0);
	if (result > INT_MAX || result < INT_MIN || is_duplicate(result, *a))
		return (0);
	return (add_to_stack(a, result));
}

static int	is_flag(char *str, t_options *options)
{
	if (ft_strncmp(str, "--bench", 8) == 0 && !options->bench_set)
	{
		options->bench = 1;
		return (1);
	}
	else if (ft_strncmp(str, "--adaptive", 11) == 0 && !options->strategy_set)
		return (set_strategy(options, 0));
	else if (ft_strncmp(str, "--simple", 9) == 0 && !options->strategy_set)
		return (set_strategy(options, 1));
	else if (ft_strncmp(str, "--medium", 9) == 0 && !options->strategy_set)
		return (set_strategy(options, 2));
	else if (ft_strncmp(str, "--complex", 10) == 0 && !options->strategy_set)
		return (set_strategy(options, 3));
	return (0);
}

int	error(int n, char **strs)
{
	if (strs)
		free_split(strs);
	write(2, "Error\n", 6);
	return (n);
}

int	parse_args(char *s, t_stack **a, t_options *options)
{
	size_t	i;
	char	**strs;
	int		flag_type;

	i = 0;
	strs = ft_split(s, ' ');
	if (!strs || !strs[i])
		return (error(0, strs));
	while (strs[i])
	{
		flag_type = is_flag(strs[i], options);
		if (flag_type == 1)
			options->bench_set = 1;
		else if (flag_type == 2)
			options->strategy_set = 1;
		else if (!is_not_dup_int(strs[i], a))
			return (error(0, strs));
		i++;
	}
	free_split(strs);
	return (1);
}
