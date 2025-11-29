/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:34:07 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/13 10:34:07 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack **stack)
{
	int		min;
	t_stack	*lst;

	lst = *stack;
	if (lst)
		min = lst->number;
	while (lst != NULL)
	{
		if (lst->number < min)
			min = lst->number;
		lst = lst->next;
	}
	return (min);
}

int	find_max(t_stack **stack)
{
	int		max;
	t_stack	*lst;

	lst = *stack;
	if (lst)
		max = lst->number;
	while (lst != NULL)
	{
		if (lst->number > max)
			max = lst->number;
		lst = lst->next;
	}
	return (max);
}

int	get_position(int value, t_stack **stack)
{
	int		i;
	t_stack	*lst;

	i = 0;
	lst = *stack;
	while (lst != NULL)
	{
		if (value == lst->number)
			return (i);
		i++;
		lst = lst->next;
	}
	return (-1);
}

int	get_value_at_pos(int pos, t_stack **stack)
{
	t_stack	*lst;

	lst = *stack;
	while (pos--)
	{
		lst = lst->next;
	}
	return (lst->number);
}

int	get_rotation_cost(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	else
		return (size - pos);
}
