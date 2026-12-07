/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 20:23:19 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b, t_metrics *metrics)
{
	ft_push(a, b);
	if (metrics)
		metrics->pa++;
	ft_putendl_fd("pa", 1);
}

void	pb(t_list **a, t_list **b, t_metrics *metrics)
{
	ft_push(b, a);
	if (metrics)
		metrics->pb++;
	ft_putendl_fd("pb", 1);
}

void	sa(t_list **a, t_metrics *metrics)
{
	swap_list(a);
	if (metrics)
		metrics->sa++;
	ft_putendl_fd("sa", 1);
}

void	sb(t_list **b, t_metrics *metrics)
{
	swap_list(b);
	if (metrics)
		metrics->sb++;
	ft_putendl_fd("sb", 1);
}

void	ss(t_list **a, t_list **b, t_metrics *metrics)
{
	swap_list(a);
	swap_list(b);
	if (metrics)
		metrics->ss++;
	ft_putendl_fd("ss", 1);
}
