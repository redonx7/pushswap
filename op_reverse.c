/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:23 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/08 23:06:51 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **a, t_metrics *metrics)
{
	reverse_rotone(a);
	if (metrics)
		metrics->rra++;
	ft_putendl_fd("rra", 1);
}

void	rrb(t_list **b, t_metrics *metrics)
{
	reverse_rotone(b);
	if (metrics)
		metrics->rrb++;
	ft_putendl_fd("rrb", 1);
}

void	rrr(t_list **a, t_list **b, t_metrics *metrics)
{
	reverse_rotone(a);
	reverse_rotone(b);
	if (metrics)
		metrics->rrr++;
	ft_putendl_fd("rrr", 1);
}
