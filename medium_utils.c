/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mediums_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:03:29 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 23:04:29 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_pos(t_list *stack, int rank)
{
	int	pos;

	pos = 0;
	while (stack && stack->rank != rank)
	{
		stack = stack->next;
		pos++;
	}
	return (pos);
}

int	size_range(int n)
{
	int	root;

	root = 1;
	while (root * root < n)
		root++;
	return (root * 4 / 3);
}
