/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:38:58 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:39:00 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	init_ops(char *ops[11])
{
	ops[0] = "sa\n";
	ops[1] = "sb\n";
	ops[2] = "ss\n";
	ops[3] = "pa\n";
	ops[4] = "pb\n";
	ops[5] = "ra\n";
	ops[6] = "rb\n";
	ops[7] = "rr\n";
	ops[8] = "rra\n";
	ops[9] = "rrb\n";
	ops[10] = "rrr\n";
}

int	valid_operation(char *operation)
{
	char	*ops[11];
	int		i;

	i = 0;
	init_ops(ops);
	while (i < 11)
	{
		if (ft_strncmp(operation, ops[i], ft_strlen(ops[i]) + 2) == 0)
			return (1);
		i++;
	}
	return (0);
}

void	apply_operation(char *operation, t_stack **a, t_stack **b)
{
	if (*a && ft_strncmp(operation, "sa\n", 4) == 0)
		sa(a, NULL);
	else if (*b && ft_strncmp(operation, "sb\n", 4) == 0)
		sb(b, NULL);
	else if (*a && *b && ft_strncmp(operation, "ss\n", 4) == 0)
		ss(a, b, NULL);
	else if (*b && ft_strncmp(operation, "pa\n", 4) == 0)
		pa(a, b, NULL);
	else if (*a && ft_strncmp(operation, "pb\n", 4) == 0)
		pb(a, b, NULL);
	else if (*a && ft_strncmp(operation, "ra\n", 4) == 0)
		ra(a, NULL);
	else if (*b && ft_strncmp(operation, "rb\n", 4) == 0)
		rb(b, NULL);
	else if (*a && *b && ft_strncmp(operation, "rr\n", 4) == 0)
		rr(a, b, NULL);
	else if (*a && ft_strncmp(operation, "rra\n", 5) == 0)
		rra(a, NULL);
	else if (*b && ft_strncmp(operation, "rrb\n", 5) == 0)
		rrb(b, NULL);
	else if (*a && *b && ft_strncmp(operation, "rrr\n", 5) == 0)
		rrr(a, b, NULL);
}

void	checker(t_stack **a, t_stack **b)
{
	char	*operation;

	operation = get_next_line(0);
	while (operation && valid_operation(operation))
	{
		apply_operation(operation, a, b);
		free(operation);
		operation = get_next_line(0);
	}
	if (operation && !valid_operation(operation))
	{
		free(operation);
		write(2, "Error\n", 6);
		get_next_line(-1);
	}
	else if (compute_disorder(*a) == 0 && !*b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}
