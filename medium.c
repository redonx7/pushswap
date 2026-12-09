/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:58:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:21:14 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_range(t_list **a, t_list **b, int range, t_data *data)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (*a)
	{
		rank = (*a)->rank;
		if (rank <= pushed + range)
		{
			pb(a, b, data);
			if (rank <= pushed)
				rb(b, data);
			pushed++;
		}
		else
			ra(a, data);
	}
}

static void	rotate_to_top(t_list **b, int pos, t_data *data)
{
	int	size;

	size = ft_lstsize(*b);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b, data);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(b, data);
			pos++;
		}
	}
}

static void	pull_back(t_list **a, t_list **b, t_data *data)
{
	while (*b)
	{
		rotate_to_top(b, find_pos(*b, ft_lstsize(*b) - 1), data);
		pa(a, b, data);
	}
}

void	algo_medium(t_list **stack_a, t_data *data)
{
	t_list	*stack_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (compute_disorder(*stack_a) == 0)
		return ;
	assign_ranks(*stack_a);
	stack_b = NULL;
	push_range(stack_a, &stack_b, size_range(ft_lstsize(*stack_a)), data);
	pull_back(stack_a, &stack_b, data);
}
