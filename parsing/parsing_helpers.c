/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_helpers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:36:34 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:36:37 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(int nb, t_stack *a)
{
	while (a)
	{
		if (a->nb == nb)
			return (1);
		a = a->next;
	}
	return (0);
}

void	free_stack(t_stack **s)
{
	t_stack	*temp;

	if (!s)
		return ;
	while (*s != NULL)
	{
		temp = (*s)->next;
		free(*s);
		*s = temp;
	}
	*s = NULL;
}

ssize_t	safe_atoi(char *str, ssize_t *result)
{
	size_t	i;
	int		sign;

	i = 0;
	sign = 1;
	if (!str || str[i] == '\0')
		return (0);
	if (str[i] == '-')
		sign = -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		*result = *result * 10 + (str[i] - '0');
		if (*result > 2147483648)
			return (0);
		i++;
	}
	*result *= sign;
	return (1);
}

void	free_split(char **s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s);
}

t_stack	*get_last(t_stack *head)
{
	t_stack	*last;

	last = NULL;
	while (head)
	{
		last = head;
		head = head->next;
	}
	return (last);
}
