/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:50:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:20:17 by rbennace         ###   ########.fr       */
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

typedef struct s_data
{
	t_strategy	strategy;
	t_metrics	*metrics;
	int			is_bench;
	int			is_print;
}	t_data;

double	compute_disorder(t_list *stack);
long	ft_atol(const char *str);
void	swap_list(t_list **stack);
void	ft_push(t_list **f_stack, t_list **s_stack);
void	rotone(t_list **stack);
void	reverse_rotone(t_list **stack);
void	sa(t_list **a, t_data *data);
void	sb(t_list **b, t_data *data);
void	ss(t_list **a, t_list **b, t_data *data);
void	pa(t_list **a, t_list **b, t_data *data);
void	pb(t_list **a, t_list **b, t_data *data);
void	ra(t_list **a, t_data *data);
void	rb(t_list **b, t_data *data);
void	rr(t_list **a, t_list **b, t_data *data);
void	rra(t_list **a, t_data *data);
void	rrb(t_list **b, t_data *data);
void	rrr(t_list **a, t_list **b, t_data *data);
int		add_number(t_list **stack, char *s);
int		has_duplicates(t_list *stack);
void	assign_ranks(t_list *stack);
int		size_range(int n);
int		find_pos(t_list *stack, int rank);
void	algo_simple(t_list **stack, t_data *data);
void	algo_medium(t_list **stack_a, t_data *data);
void	algo_complex(t_list **stack, t_data *data);
void	print_bench(t_data *data, double disorder);
int		init_stack(int argc, char **argv, t_list **a, int i);
int		total_ops(t_metrics *m);
void	put_field(char *name, int n, char end);

#endif
