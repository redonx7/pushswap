/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:53:38 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 21:16:05 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>
#include <stdlib.h>

static int	is_number(const char *s)
{
	int	i;

	i = 0;
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	add_number(t_list **stack, char *s)
{
	long	val;
	int		*num;
	t_list	*node;

	if (!is_number(s))
		return (1);
	val = ft_atol(s);
	if (val > INT_MAX || val < INT_MIN)
		return (1);
	num = malloc(sizeof(int));
	if (!num)
		return (1);
	*num = (int)val;
	node = ft_lstnew(num);
	if (!node)
	{
		free(num);
		return (1);
	}
	ft_lstadd_back(stack, node);
	return (0);
}

static int	has_duplicates(t_list *stack)
{
	t_list	*curr;

	while (stack)
	{
		curr = stack->next;
		while (curr)
		{
			if (*(int *)stack->content == *(int *)curr->content)
				return (1);
			curr = curr->next;
		}
		stack = stack->next;
	}
	return (0);
}

int	init_stack(int argc, char **argv, t_list **a, int i)
{
	while (i < argc)
	{
		if (add_number(a, argv[i]))
			return (1);
		i++;
	}
	return (has_duplicates(*a));
}
