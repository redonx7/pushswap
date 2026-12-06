/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:03:28 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/06 00:55:07 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_position(t_list *stack)
{
	int	min;
	int	index_min;
	int	i;

	min = *(int *)stack->content;
	index_min = 0;
	i = 0;
	while (stack)
	{
		if (*(int *)stack->content < min)
		{
			min = *(int *)stack->content;
			index_min = i;
		}
		stack = stack->next;
		i++;
	}
	return (index_min);
}

static void	move_min_to_top(t_list **stack, t_metrics *metrics)
{
	int	pos;
	int	size_stack;

	size_stack = ft_lstsize(*stack);
	pos = find_min_position(*stack);
	if (pos <= size_stack / 2)
	{
		while (pos > 0)
		{
			ra(stack, metrics);
			pos--;
		}
	}
	else
	{
		while (pos < size_stack)
		{
			rra(stack, metrics);
			pos++;
		}
	}
}

void	algo_simple(t_list **stack, t_metrics *metrics)
{
	t_list	*stack_b;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	if (compute_disorder(*stack) == 0)
		return ;
	stack_b = NULL;
	while (*stack)
	{
		move_min_to_top(stack, metrics);
		pb(stack, &stack_b, metrics);
	}
	while (stack_b)
		pa(stack, &stack_b, metrics);
}
