/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_manip.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:39:37 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/12 10:39:37 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	if (c == '-' || c == '+')
		return (1);
	return (0);
}

static int	is_already(int nb, t_stack **stack_a)
{
	t_stack	*tmp;

	tmp = *stack_a;
	while (tmp != NULL)
	{
		if (nb == tmp->number)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

static int	check_number(const char *s, char c, t_stack **stack_a)
{
	size_t	i;
	char	*nb;
	int		numb;

	i = 0;
	while (s[i] && s[i] != c)
	{
		if (!ft_isdigit((int) s[i]))
			return (0);
		i++;
	}
	nb = malloc(sizeof(char) * (i + 1));
	if (!nb)
		return (-1);
	ft_strncpy(nb, s, i + 1);
	if (ft_atoi(&numb, nb) == 0)
		return (0);
	if (!is_already(numb, stack_a))
		return (0);
	ft_lstadd_back(stack_a, ft_lstnew(numb));
	free(nb);
	return (1);
}

int	ft_split(char const *s, char c, t_stack **stack_a)
{
	if (!s)
		return (0);
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s && *s != c)
		{
			if (!check_number(s, c, stack_a))
				return (0);
		}
		while (*s && *s != c)
			s++;
	}
	return (1);
}
