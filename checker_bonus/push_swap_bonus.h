/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:39:32 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:39:39 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "push_swap.h"
# include "get_next_line.h"

int		parse_args_bonus(char *s, t_stack **a);
void	checker(t_stack **a, t_stack **b);
int		valid_operation(char *operation);
void	apply_operation(char *operation, t_stack **a, t_stack **b);

#endif
