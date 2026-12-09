/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 22:03:28 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:19:45 by rbennace         ###   ########.fr       */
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

static void	move_min_to_top(t_list **stack, t_data *data)
{
	int	pos;
	int	size_stack;

	size_stack = ft_lstsize(*stack);
	pos = find_min_position(*stack);
	if (pos <= size_stack / 2)
	{
		while (pos > 0)
		{
			ra(stack, data);
			pos--;
		}
	}
	else
	{
		while (pos < size_stack)
		{
			rra(stack, data);
			pos++;
		}
	}
}

void	algo_simple(t_list **stack, t_data *data)
{
	t_list	*stack_b;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	if (compute_disorder(*stack) == 0)
		return ;
	stack_b = NULL;
	while (*stack)
	{
		move_min_to_top(stack, data);
		pb(stack, &stack_b, data);
	}
	while (stack_b)
		pa(stack, &stack_b, data);
}
