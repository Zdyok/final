/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_helpers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:33:00 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:33:05 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*lst_new(int nb)
{
	t_stack	*new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->nb = nb;
	new->rank = -1;
	new->next = NULL;
	return (new);
}

void	add_back(t_stack **head, t_stack *new)
{
	t_stack	*last;

	if (!head || !new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	last = get_last(*head);
	last->next = new;
}

void	add_front(t_stack **s, t_stack *new)
{
	if (!s || !new)
		return ;
	new->next = *s;
	*s = new;
}

int	add_to_stack(t_stack **a, int nb)
{
	t_stack	*new;

	new = lst_new(nb);
	if (!new)
		return (0);
	add_back(a, new);
	return (1);
}

int	lst_size(t_stack *lst)
{
	int		i;
	t_stack	*curr;

	i = 0;
	curr = lst;
	while (curr != NULL)
	{
		i++;
		curr = curr->next;
	}
	return (i);
}
