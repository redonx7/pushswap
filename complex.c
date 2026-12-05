/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:58:30 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 22:56:20 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_complex(t_list **stack)
{
	int		bit;
	int		i;
	t_list	*b;
	int		n;

	assign_ranks(*stack);
	b = NULL;
	n = ft_lstsize(*stack);
	bit = 0;
	while (((n - 1) >> bit) > 0)
	{
		i = 0;
		while (i < n)
		{
			if (((*stack)->rank >> bit) & 1)
				ra(stack);
			else
				pb(stack, &b);
			i++;
		}
		while (b)
			pa(stack, &b);
		bit++;
	}
}
