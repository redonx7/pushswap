/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:49 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 21:21:30 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_list **a)
{
	rotone(a);
	ft_putendl_fd("ra", 1);
}

void	rb(t_list **b)
{
	rotone(b);
	ft_putendl_fd("rb", 1);
}

void	rr(t_list **a, t_list **b)
{
	rotone(a);
	rotone(b);
	ft_putendl_fd("rr", 1);
}
