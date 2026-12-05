/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:43:35 by calbin            #+#    #+#             */
/*   Updated: 2026/12/05 19:56:25 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_list *stack)
{
	int		mistakes;
	int		total_pairs;
	t_list	*curr;

	mistakes = 0;
	total_pairs = 0;
	while (stack)
	{
		curr = stack->next;
		while (curr)
		{
			total_pairs++;
			if (*(int *)stack->content > *(int *)curr->content)
				mistakes++;
			curr = curr->next;
		}
		stack = stack->next;
	}
	return ((float)mistakes / total_pairs);
}
