/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/08 23:06:55 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a, t_metrics *metrics)
{
	rotone(a);
	if (metrics)
		metrics->ra++;
	ft_putendl_fd("ra", 1);
}

void	rb(t_list **b, t_metrics *metrics)
{
	rotone(b);
	if (metrics)
		metrics->rb++;
	ft_putendl_fd("rb", 1);
}

void	rr(t_list **a, t_list **b, t_metrics *metrics)
{
	rotone(a);
	rotone(b);
	if (metrics)
		metrics->rr++;
	ft_putendl_fd("rr", 1);
}
