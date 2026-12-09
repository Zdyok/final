/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:27:41 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:27:45 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	int			i;
	t_stack		*a_head;
	t_stack		*b_head;
	t_options	options;

	if (argc < 2)
		return (0);
	i = 1;
	a_head = NULL;
	b_head = NULL;
	initiate_options(&options);
	while (argc > i)
	{
		if (!parse_args(argv[i++], &a_head, &options))
			return (free_stack(&a_head), 1);
	}
	if (!a_head)
		return (0);
	add_disorder_and_number_count(a_head, &options);
	push_swap(&a_head, &b_head, &options);
	free_stack(&a_head);
	free_stack(&b_head);
	return (0);
}
