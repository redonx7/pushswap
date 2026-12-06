/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/06 00:57:12 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b, t_metrics *metrics)
{
	ft_push(a, b);
	if (!metrics)
		ft_putendl_fd("pa", 1);
	else
		metrics->pa++;
}

void	pb(t_list **a, t_list **b, t_metrics *metrics)
{
	ft_push(b, a);
	if (!metrics)
		ft_putendl_fd("pb", 1);
	else
		metrics->pb++;
}

void	sa(t_list **a, t_metrics *metrics)
{
	swap_list(a);
	if (!metrics)
		ft_putendl_fd("sa", 1);
	else
		metrics->sa++;
}

void	sb(t_list **b, t_metrics *metrics)
{
	swap_list(b);
	if (!metrics)
		ft_putendl_fd("sb", 1);
	else
		metrics->sb++;
}

void	ss(t_list **a, t_list **b, t_metrics *metrics)
{
	swap_list(a);
	swap_list(b);
	if (!metrics)
		ft_putendl_fd("ss", 1);
	else
		metrics->ss++;
}
