/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:23 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:20:46 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **a, t_data *data)
{
	reverse_rotone(a);
	if (data->metrics)
		data->metrics->rra++;
	if (data->is_print)
		ft_putendl_fd("rra", 1);
}

void	rrb(t_list **b, t_data *data)
{
	reverse_rotone(b);
	if (data->metrics)
		data->metrics->rrb++;
	if (data->is_print)
		ft_putendl_fd("rrb", 1);
}

void	rrr(t_list **a, t_list **b, t_data *data)
{
	reverse_rotone(a);
	reverse_rotone(b);
	if (data->metrics)
		data->metrics->rrr++;
	if (data->is_print)
		ft_putendl_fd("rrr", 1);
}
