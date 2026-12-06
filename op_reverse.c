/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:23 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/06 00:57:38 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **a, t_metrics *metrics)
{
	reverse_rotone(a);
	if (!metrics)
		ft_putendl_fd("rra", 1);
	else
		metrics->rra++;
}

void	rrb(t_list **b, t_metrics *metrics)
{
	reverse_rotone(b);
	if (!metrics)
		ft_putendl_fd("rrb", 1);
	else
		metrics->rrb++;
}

void	rrr(t_list **a, t_list **b, t_metrics *metrics)
{
	reverse_rotone(a);
	reverse_rotone(b);
	if (!metrics)
		ft_putendl_fd("rrr", 1);
	else
		metrics->rrr++;
}
