/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 22:25:43 by calbin            #+#    #+#             */
/*   Updated: 2026/12/05 22:29:24 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_ranks(t_list *stack)
{
	t_list	*curr;
	t_list	*other;

	curr = stack;
	while (curr)
	{
		curr->rank = 0;
		other = stack;
		while (other)
		{
			if (*(int *)other->content < *(int *)curr->content)
				curr->rank++;
			other = other->next;
		}
		curr = curr->next;
	}
}
