/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/06 00:58:24 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a, t_metrics *metrics)
{
	rotone(a);
	if (!metrics)
		ft_putendl_fd("ra", 1);
	else
		metrics->ra++;
}

void	rb(t_list **b, t_metrics *metrics)
{
	rotone(b);
	if (!metrics)
		ft_putendl_fd("rb", 1);
	else
		metrics->rb++;
}

void	rr(t_list **a, t_list **b, t_metrics *metrics)
{
	rotone(a);
	rotone(b);
	if (!metrics)
		ft_putendl_fd("rr", 1);
	else
		metrics->rr++;
}
