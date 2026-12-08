/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:58:30 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/08 23:14:24 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_complex(t_list **stack, t_metrics *metrics)
{
	int		bit;
	int		i;
	t_list	*b;
	int		n;

	if (!stack || !*stack || !(*stack)->next || compute_disorder(*stack) == 0)
		return ;
	assign_ranks(*stack);
	b = NULL;
	n = ft_lstsize(*stack);
	bit = 0;
	while (((n - 1) >> bit) > 0)
	{
		i = -1;
		while (++i < n)
		{
			if (((*stack)->rank >> bit) & 1)
				ra(stack, metrics);
			else
				pb(stack, &b, metrics);
		}
		while (b)
			pa(stack, &b, metrics);
		bit++;
	}
}
