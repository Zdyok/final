#include "push_swap.h"

void	adaptive_strategy(t_stack **a, t_stack **b, t_options *options)
{
	if (options->disorder < 0.2 || options->numbers_count < 10)
		simple_strategy(a, b, options);
	else if (options->disorder >= 0.2 && options->disorder < 0.5)
		medium_strategy(a, b, options);
	else
		complex_strategy(a, b, options);
}
