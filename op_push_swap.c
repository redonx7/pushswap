/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:09:56 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 19:56:04 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	pa(t_list **a, t_list **b)
{
	ft_push(a, b);
	ft_putendl_fd("pa", 1);
}

void	pb(t_list **a, t_list **b)
{
	ft_push(b, a);
	ft_putendl_fd("pb", 1);
}
void	sa(t_list **a)
{
	swap_list(a);
	ft_putendl_fd("sa", 1);
}

void	sb(t_list **b)
{
	swap_list(b);
	ft_putendl_fd("sb", 1);
}

void	ss(t_list **a, t_list **b)
{
	swap_list(a);
	swap_list(b);
	ft_putendl_fd("ss", 1);
}
