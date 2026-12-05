/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 23:20:37 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

typedef enum e_strategy
{
	STRATEGY_ADAPTIVE = 0,
	STRATEGY_SIMPLE = 1,
	STRATEGY_MEDIUM = 2,
	STRATEGY_COMPLEX = 3,
}	t_strategy;

float	compute_disorder(t_list *stack);
long	ft_atol(const char *str);
void	swap_list(t_list **stack);
void	ft_push(t_list **f_stack, t_list **s_stack);
void	rotone(t_list **stack);
void	reverse_rotone(t_list **stack);
void	algo_simple(t_list **stack);
void	sa(t_list **a);
void	sb(t_list **b);
void	ss(t_list **a, t_list **b);
void	pa(t_list **a, t_list **b);
void	pb(t_list **a, t_list **b);
void	ra(t_list **a);
void	rb(t_list **b);
void	rr(t_list **a, t_list **b);
void	rra(t_list **a);
void	rrb(t_list **b);
void	rrr(t_list **a, t_list **b);
int		parse_strategy(char *s, t_strategy *strategy);
int		add_number(t_list **stack, char *s);
int		has_duplicates(t_list *stack);
void	assign_ranks(t_list *stack);
int		size_range(int n);
int		find_pos(t_list *stack, int rank);
void	algo_medium(t_list **stack_a);
void	algo_complex(t_list **stack);

#endif
