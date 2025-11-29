/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 23:59:31 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/13 23:59:31 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack	**stack)
{
	int	a;
	int	b;
	int	c;

	a = get_value_at_pos(0, stack);
	b = get_value_at_pos(1, stack);
	c = get_value_at_pos(2, stack);
	if (a > b && a > c)
		rotate(stack, 1);
	else if (b > a && b > c)
		reverse_rotate(stack, 1);
	if (get_value_at_pos(0, stack) > get_value_at_pos(1, stack))
		swap(stack, 1);
}

void	sort_small(t_stack **a)
{
	if (ft_lstsize(*a) == 1)
		return ;
	if (ft_lstsize(*a) == 2)
	{
		if (get_value_at_pos(0, a) > get_value_at_pos(1, a))
			swap(a, 1);
		return ;
	}
	if (ft_lstsize(*a) == 3)
		sort_three(a);
}

void	rotate_to_top(int pos, t_stack **stack, int stacknb)
{
	int	rots;

	if (pos <= ft_lstsize(*stack) / 2)
	{
		while (pos > 0)
		{
			rotate(stack, stacknb);
			pos--;
		}
	}
	else
	{
		rots = ft_lstsize(*stack) - pos;
		while (rots > 0)
		{
			reverse_rotate(stack, stacknb);
			rots--;
		}
	}
}

int	find_target_pos(int value, t_stack **a)
{
	int		max_a;
	int		best_val;
	int		best_pos;
	t_stack	*lst;
	int		val_actu;

	max_a = find_max(a);
	if (value < find_min(a) || value > max_a)
		return (get_position(find_min(a), a));
	best_val = 999999999;
	best_pos = 0;
	lst = *a;
	while (lst != NULL)
	{
		val_actu = lst->number;
		if (val_actu > value && val_actu < best_val)
		{
			best_val = val_actu;
			best_pos = get_position(val_actu, a);
		}
		lst = lst->next;
	}
	return (best_pos);
}

int	calc_total_cost(int index_b, int target_pos, t_stack **a, t_stack **b)
{
	int	size_a;
	int	size_b;
	int	cost_a;
	int	cost_b;

	size_a = ft_lstsize(*a);
	size_b = ft_lstsize(*b);
	cost_a = get_rotation_cost(target_pos, size_a);
	cost_b = get_rotation_cost(index_b, size_b);
	if ((target_pos <= size_a / 2) && (index_b <= size_b / 2))
		return (ft_max(cost_a, cost_b));
	else if (!(target_pos <= size_a / 2) && !(index_b <= size_b / 2))
		return (ft_max(cost_a, cost_b));
	else
		return (cost_a + cost_b);
}
