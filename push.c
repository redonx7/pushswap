/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:12:24 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 19:55:44 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_list **f_stack, t_list **s_stack)
{
	t_list *temp;

	if (!f_stack || !s_stack || !*s_stack)
		return ;
	temp = *s_stack;
	*s_stack = temp->next;
	temp->next = *f_stack;
	*f_stack = temp;
}


