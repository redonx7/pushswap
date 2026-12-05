/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:58:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 23:13:42 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_range(t_list **a, t_list **b, int range)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (*a)
	{
		rank = (*a)->rank;
		if (rank <= pushed + range)
		{
			pb(a, b);
			if (rank <= pushed)
				rb(b);
			pushed++;
		}
		else
			ra(a);
	}
}

static void	rotate_to_top(t_list **b, int pos)
{
	int	size;

	size = ft_lstsize(*b);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(b);
			pos++;
		}
	}
}

static void	pull_back(t_list **a, t_list **b)
{
	while (*b)
	{
		rotate_to_top(b, find_pos(*b, ft_lstsize(*b) - 1));
		pa(a, b);
	}
}

void	algo_medium(t_list **stack_a)
{
	t_list	*stack_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (compute_disorder(*stack_a) == 0)
		return ;
	assign_ranks(*stack_a);
	stack_b = NULL;
	push_range(stack_a, &stack_b, size_range(ft_lstsize(*stack_a)));
	pull_back(stack_a, &stack_b);
}
