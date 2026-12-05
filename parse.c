/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:53:38 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 21:20:07 by calbin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>
#include <stdlib.h>

int	parse_strategy(char *s, t_strategy *strategy)
{
	if (!ft_strncmp(s, "--simple", 9))
		*strategy = STRATEGY_SIMPLE;
	else if (!ft_strncmp(s, "--medium", 9))
		*strategy = STRATEGY_MEDIUM;
	else if (!ft_strncmp(s, "--complex", 10))
		*strategy = STRATEGY_COMPLEX;
	else
		return (0);
	return (1);
}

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

int	add_number(t_list **stack, char *s)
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

int		has_duplicates(t_list *stack)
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
