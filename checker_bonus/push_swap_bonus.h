#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "push_swap.h"
# include "get_next_line.h"

int		parse_args_bonus(char *s, t_stack **a);
void	checker(t_stack **a, t_stack **b);
int		valid_operation(char *operation);
void	apply_operation(char *operation, t_stack **a, t_stack **b);

#endif
