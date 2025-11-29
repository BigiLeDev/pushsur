/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdhenain <tdhenain@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 10:39:28 by tdhenain          #+#    #+#             */
/*   Updated: 2025/11/12 10:39:28 by tdhenain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

int		ft_isdigit(int c);

void	ft_strncpy(char *dst, const char *src, size_t size);
size_t	ft_strlen(const char *s);

int		ft_atoi(int *numb, const char *nptr);

typedef struct s_stack
{
	int				number;
	struct s_stack	*prev;
	struct s_stack	*next;
}	t_stack;

t_stack	*ft_lstnew(int number);
void	ft_lstadd_back(t_stack **lst, t_stack *new);
int		ft_lstsize(t_stack *lst);
int		ft_split(char const *s, char c, t_stack **stack_a);

void	rotate(t_stack **stack, int show);
void	reverse_rotate(t_stack **stack, int show);
void	swap(t_stack **stack, int show);
void	pushs(t_stack **to, t_stack **from, char *where);
void	rotate_all(t_stack **a, t_stack **b);
void	reverse_rotate_all(t_stack **a, t_stack **b);

void	sort_three(t_stack	**stack);
void	sort_small(t_stack **a);

int		find_min(t_stack **stack);
int		find_max(t_stack **stack);
int		get_position(int value, t_stack **stack);
int		get_value_at_pos(int pos, t_stack **stack);
int		get_rotation_cost(int pos, int size);
void	rotate_to_top(int pos, t_stack **stack, int stacknb);
int		calc_total_cost(int index_b, int target_pos, t_stack **a, t_stack **b);
void	exec_move(int index_b, int target, t_stack **a, t_stack**b);

void	rotate_opti(int pos_a, int pos_b, t_stack **a, t_stack **b);
void	rotate_both_opti(int pos_a, int pos_b, t_stack **a, t_stack **b);
void	reverse_rotate_opti(int rots_a, int rots_b, t_stack **a, t_stack **b);
int		find_target_pos(int value, t_stack **a);
void	find_cheapest_move(t_stack **a, t_stack **b, int *best_b, int *target);

int		ft_min(int a, int b);
int		ft_max(int a, int b);

#endif