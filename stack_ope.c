/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_ope.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:24:52 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/12 14:24:52 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **stack, int show)
{
	t_stack	*first;
	t_stack	*lst;
	t_stack	*tmp;

	first = *stack;
	lst = *stack;
	lst = lst->next;
	lst->prev = NULL;
	tmp = lst;
	while (lst->next != NULL)
		lst = lst->next;
	lst->next = first;
	first->prev = lst;
	first->next = NULL;
	*stack = tmp;
	if (show == 1)
		write(1, "ra\n", 3);
	if (show == 2)
		write(1, "rb\n", 3);
}

void	reverse_rotate(t_stack **stack, int show)
{
	t_stack	*last;
	t_stack	*lst;

	lst = *stack;
	while (lst->next != NULL)
		lst = lst->next;
	last = lst;
	lst = lst->prev;
	lst->next = NULL;
	while (lst->prev != NULL)
		lst = lst->prev;
	lst->prev = last;
	last->prev = NULL;
	last->next = lst;
	*stack = last;
	if (show == 1)
		write(1, "rra\n", 4);
	if (show == 2)
		write(1, "rrb\n", 4);
}

void	swap(t_stack **stack, int show)
{
	t_stack	*tmp;
	t_stack	*lst;

	if (ft_lstsize(*stack) > 1)
	{
		lst = *stack;
		tmp = *stack;
		lst = lst->next;
		tmp->next = lst->next;
		tmp->prev = lst;
		if (lst->next)
			lst->next->prev = tmp;
		lst->next = tmp;
		lst->prev = NULL;
		*stack = lst;
		if (show == 1)
			write(1, "sa\n", 3);
		if (show == 2)
			write(1, "sb\n", 3);
	}
}

void	pushs(t_stack **to, t_stack **from, char *where)
{
	t_stack	*move;
	t_stack	*tmpfrom;
	t_stack	*tmpto;

	if (ft_lstsize(*from) > 0)
	{
		move = *from;
		tmpfrom = *from;
		tmpto = *to;
		if (tmpfrom->next)
		{
			tmpfrom = tmpfrom->next;
			tmpfrom->prev = NULL;
			*from = tmpfrom;
		}
		else
			*from = NULL;
		move->next = tmpto;
		move->prev = NULL;
		if (tmpto)
			tmpto->prev = move;
		*to = move;
	}
	write(1, where, 3);
}
