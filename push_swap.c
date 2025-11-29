/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:39:17 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/12 10:39:17 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	final_rotation(t_stack **a)
{
	int	min_val;
	int	min_pos;

	min_val = find_min(a);
	min_pos = get_position(min_val, a);
	rotate_to_top(min_pos, a, 1);
}

int	free_stack(t_stack **a, int w)
{
	t_stack	*tmp;

	while (*a)
	{
		tmp = *a;
		*a = (*a)->next;
		free(tmp);
	}
	if (w == 1)
		write(2, "Error\n", 6);
	return (0);
}

int	main(int argc, char *argv[])
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		best_index_b;
	int		best_target_pos;

	stack_a = NULL;
	stack_b = NULL;
	while (*++argv)
	{
		if (!ft_split(*argv, ' ', &stack_a))
			return (free_stack(&stack_a, 1));
	}
	while (ft_lstsize(stack_a) > 3)
		pushs(&stack_b, &stack_a, "pb\n");
	sort_small(&stack_a);
	while (ft_lstsize(stack_b) > 0)
	{
		find_cheapest_move(&stack_a, &stack_b, &best_index_b, &best_target_pos);
		exec_move(best_index_b, best_target_pos, &stack_a, &stack_b);
	}
	final_rotation(&stack_a);
	free_stack(&stack_a, 0);
	return (argc);
}
