/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:58:34 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 22:25:12 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	algo_medium(t_list **stack_a)
{
	// t_list	stack_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (compute_disorder(*stack_a))
		return ;
}
