/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moves.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:50:56 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/15 15:50:56 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	find_cheapest_move(t_stack **a, t_stack **b, int *best_b, int *target)
{
	int	size_b;
	int	best_cost;
	int	i;
	int	value;
	int	target_pos;

	size_b = ft_lstsize(*b);
	i = 0;
	best_cost = 999999;
	while (i < size_b)
	{
		value = get_value_at_pos(i, b);
		target_pos = find_target_pos(value, a);
		if (calc_total_cost(i, target_pos, a, b) < best_cost)
		{
			best_cost = calc_total_cost(i, target_pos, a, b);
			*best_b = i;
			*target = target_pos;
		}
		i++;
	}
}

void	rotate_both_opti(int pos_a, int pos_b, t_stack **a, t_stack **b)
{
	int	size_a;
	int	size_b;

	size_a = ft_lstsize(*a);
	size_b = ft_lstsize(*b);
	if ((pos_a <= size_a / 2) && (pos_b <= size_b / 2))
	{
		rotate_opti(pos_a, pos_b, a, b);
	}
	else if (!(pos_a <= size_a / 2) && !(pos_b <= size_b / 2))
	{
		reverse_rotate_opti((size_a - pos_a), (size_b - pos_b), a, b);
	}
	else
	{
		rotate_to_top(pos_a, a, 1);
		rotate_to_top(pos_b, b, 2);
	}
}

void	rotate_opti(int pos_a, int pos_b, t_stack **a, t_stack **b)
{
	int	rots;
	int	i;

	i = 0;
	rots = ft_min(pos_a, pos_b);
	while (i < rots)
	{
		rotate_all(a, b);
		i++;
	}
	i = 0;
	while (i < (pos_a - rots))
	{
		rotate(a, 1);
		i++;
	}
	i = 0;
	while (i < (pos_b - rots))
	{
		rotate(b, 2);
		i++;
	}
}

void	reverse_rotate_opti(int rots_a, int rots_b, t_stack **a, t_stack **b)
{
	int	rots;
	int	i;

	i = 0;
	rots = ft_min(rots_a, rots_b);
	while (i < rots)
	{
		reverse_rotate_all(a, b);
		i++;
	}
	i = 0;
	while (i < (rots_a - rots))
	{
		reverse_rotate(a, 1);
		i++;
	}
	i = 0;
	while (i < (rots_b - rots))
	{
		reverse_rotate(b, 2);
		i++;
	}
}

void	exec_move(int index_b, int target, t_stack **a, t_stack**b)
{
	rotate_both_opti(target, index_b, a, b);
	pushs(a, b, "pa\n");
}
