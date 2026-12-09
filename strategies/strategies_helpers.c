/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies_helpers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:37:47 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:37:48 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rank_stack(t_stack *s)
{
	t_stack	*check;
	t_stack	*tmp;
	int		i;

	tmp = s;
	while (s != NULL)
	{
		i = 0;
		check = tmp;
		while (check != NULL)
		{
			if (check->nb < s->nb)
				i++;
			check = check->next;
		}
		s->rank = i;
		s = s->next;
	}
}

int	ft_sqrt(int nb)
{
	int	i;

	i = 0;
	if (nb <= 0)
		return (0);
	while (i * i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (i);
}

int	get_min_pos(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	int		i;
	int		k;

	k = 0;
	tmp = stack;
	while (stack != NULL && ++k)
	{
		i = 0;
		tmp2 = tmp;
		while (tmp2 != NULL)
		{
			if (tmp2->rank < stack->rank)
				i++;
			tmp2 = tmp2->next;
		}
		if (i == 0)
			return (k - 1);
		stack = stack->next;
	}
	return (0);
}

int	get_max_rank(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*check;
	int		i;

	tmp = stack;
	while (stack != NULL)
	{
		i = 0;
		check = tmp;
		while (check != NULL)
		{
			if (check->rank > stack->rank)
				i++;
			check = check->next;
		}
		if (i == 0)
			break ;
		stack = stack->next;
	}
	return (stack->rank);
}

int	get_max_pos(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*check;
	int		i;
	int		k;

	tmp = stack;
	k = 0;
	while (stack != NULL && ++k)
	{
		i = 0;
		check = tmp;
		while (check != NULL)
		{
			if (check->rank > stack->rank)
				i++;
			check = check->next;
		}
		if (i == 0)
			return (k - 1);
		stack = stack->next;
	}
	return (0);
}
