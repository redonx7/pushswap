/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:53:23 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 19:56:00 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **a)
{
	reverse_rotone(a);
	ft_putendl_fd("rra", 1);
}

void	rrb(t_list **b)
{
	reverse_rotone(b);
	ft_putendl_fd("rrb", 1);
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotone(a);
	reverse_rotone(b);
	ft_putendl_fd("rrr", 1);
}
