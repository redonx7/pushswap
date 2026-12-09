/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:20:35 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a, t_data *data)
{
	rotone(a);
	if (data->metrics)
		data->metrics->ra++;
	if (data->is_print)
		ft_putendl_fd("ra", 1);
}

void	rb(t_list **b, t_data *data)
{
	rotone(b);
	if (data->metrics)
		data->metrics->rb++;
	if (data->is_print)
		ft_putendl_fd("rb", 1);
}

void	rr(t_list **a, t_list **b, t_data *data)
{
	rotone(a);
	rotone(b);
	if (data->metrics)
		data->metrics->rr++;
	if (data->is_print)
		ft_putendl_fd("rr", 1);
}
