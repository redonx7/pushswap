/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:21:00 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b, t_data *data)
{
	ft_push(a, b);
	if (data->metrics)
		data->metrics->pa++;
	if (data->is_print)
		ft_putendl_fd("pa", 1);
}

void	pb(t_list **a, t_list **b, t_data *data)
{
	ft_push(b, a);
	if (data->metrics)
		data->metrics->pb++;
	if (data->is_print)
		ft_putendl_fd("pb", 1);
}

void	sa(t_list **a, t_data *data)
{
	swap_list(a);
	if (data->metrics)
		data->metrics->sa++;
	if (data->is_print)
		ft_putendl_fd("sa", 1);
}

void	sb(t_list **b, t_data *data)
{
	swap_list(b);
	if (data->metrics)
		data->metrics->sb++;
	if (data->is_print)
		ft_putendl_fd("sb", 1);
}

void	ss(t_list **a, t_list **b, t_data *data)
{
	swap_list(a);
	swap_list(b);
	if (data->metrics)
		data->metrics->ss++;
	if (data->is_print)
		ft_putendl_fd("ss", 1);
}
