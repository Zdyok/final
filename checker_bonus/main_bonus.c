/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:39:23 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:39:24 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	main(int argc, char *argv[])
{
	int		i;
	t_stack	*a_head;
	t_stack	*b_head;

	i = 1;
	a_head = NULL;
	b_head = NULL;
	if (argc < 2)
		return (0);
	while (argc > i)
	{
		if (!parse_args_bonus(argv[i], &a_head))
		{
			free_stack(&a_head);
			return (1);
		}
		i++;
	}
	checker(&a_head, &b_head);
	free_stack(&a_head);
	free_stack(&b_head);
	return (0);
}
