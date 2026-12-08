/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/08 23:07:34 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/08 22:30:31 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

typedef enum e_strategy
{
	STRATEGY_ADAPTIVE = 0,
	STRATEGY_SIMPLE,
	STRATEGY_MEDIUM,
	STRATEGY_COMPLEX,
}	t_strategy;

typedef struct s_metrics
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_metrics;

double	compute_disorder(t_list *stack);
long	ft_atol(const char *str);
void	swap_list(t_list **stack);
void	ft_push(t_list **f_stack, t_list **s_stack);
void	rotone(t_list **stack);
void	reverse_rotone(t_list **stack);
void	sa(t_list **a, t_metrics *metrics);
void	sb(t_list **b, t_metrics *metrics);
void	ss(t_list **a, t_list **b, t_metrics *metrics);
void	pa(t_list **a, t_list **b, t_metrics *metrics);
void	pb(t_list **a, t_list **b, t_metrics *metrics);
void	ra(t_list **a, t_metrics *metrics);
void	rb(t_list **b, t_metrics *metrics);
void	rr(t_list **a, t_list **b, t_metrics *metrics);
void	rra(t_list **a, t_metrics *metrics);
void	rrb(t_list **b, t_metrics *metrics);
void	rrr(t_list **a, t_list **b, t_metrics *metrics);
int		add_number(t_list **stack, char *s);
int		has_duplicates(t_list *stack);
void	assign_ranks(t_list *stack);
int		size_range(int n);
int		find_pos(t_list *stack, int rank);
void	algo_simple(t_list **stack, t_metrics *metrics);
void	algo_medium(t_list **stack_a, t_metrics *metrics);
void	algo_complex(t_list **stack, t_metrics *metrics);
void	print_bench(t_metrics *m, t_strategy s, double disorder);
int		init_stack(int argc, char **argv, t_list **a, int i);

#endif
