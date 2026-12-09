/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:38:40 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:38:42 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft.h"
# include "ft_printf.h"

# define OPS_LEN 11

typedef enum e_strategies
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategies;

typedef enum e_operations
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_operations;

typedef struct s_stack
{
	int				nb;
	int				rank;
	struct s_stack	*next;
}	t_stack;

typedef struct s_options
{
	int				bench;
	t_strategies	strategy;
	int				strategy_set;
	int				bench_set;
	float			disorder;
	int				total_ops;
	int				ops_count[OPS_LEN];
	int				numbers_count;
}	t_options;

void	push_swap(t_stack **a, t_stack **b, t_options *options);
int		parse_args(char *s, t_stack **a, t_options *options);
int		is_duplicate(int nb, t_stack *a);
void	free_stack(t_stack **s);
ssize_t	safe_atoi(char *str, ssize_t *result);
void	free_split(char **s);
int		lst_size(t_stack *lst);
t_stack	*lst_new(int nb);
t_stack	*get_last(t_stack *head);
void	add_back(t_stack **head, t_stack *new);
void	add_front(t_stack **s, t_stack *new);
int		add_to_stack(t_stack **a, int nb);
void	sa(t_stack **a, t_options *options);
void	sb(t_stack **b, t_options *options);
void	ss(t_stack **a, t_stack **b, t_options *options);
void	pa(t_stack **a, t_stack **b, t_options *options);
void	pb(t_stack **a, t_stack **b, t_options *options);
void	ra(t_stack **a, t_options *options);
void	rb(t_stack **b, t_options *options);
void	rr(t_stack **a, t_stack **b, t_options *options);
void	rra(t_stack **a, t_options *options);
void	rrb(t_stack **b, t_options *options);
void	rrr(t_stack **a, t_stack **b, t_options *options);
double	compute_disorder(t_stack *a);
void	adaptive_strategy(t_stack **a, t_stack **b, t_options *options);
void	simple_strategy(t_stack **a, t_stack **b, t_options *options);
void	medium_strategy(t_stack **a, t_stack **b, t_options *options);
void	complex_strategy(t_stack **a, t_stack **b, t_options *options);
void	rank_stack(t_stack *s);
int		ft_sqrt(int nb);
int		get_min_pos(t_stack *stack);
int		get_max_rank(t_stack *stack);
int		get_max_pos(t_stack *stack);
int		error(int n, char **strs);
int		is_not_dup_int(char *str, t_stack **a);
void	initiate_options(t_options *options);
void	add_disorder_and_number_count(t_stack *s, t_options *options);

#endif
