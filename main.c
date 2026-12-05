/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/05 23:31:01 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

static void	print_stack(t_list *stack)
{
	printf("[");
	while (stack)
	{
		printf("%d", *(int *)stack->content);
		if (stack->next)
			printf(", ");
		stack = stack->next;
	}
	printf("]\n");
}

static int	init_stack(int argc, char **argv, t_list **a, t_strategy *strat)
{
	int	i;

	i = 1 + parse_strategy(argv[1], strat);
	while (i < argc)
	{
		if (add_number(a, argv[i]))
			return (1);
		i++;
	}
	return (has_duplicates(*a));
}

static void	run_algo(t_list **stack_a, t_strategy strategy)
{
	float	disorder;

	if (strategy == STRATEGY_SIMPLE)
		algo_simple(stack_a);
	else if (strategy == STRATEGY_MEDIUM)
		algo_medium(stack_a);
	else if (strategy == STRATEGY_COMPLEX)
		algo_complex(stack_a);
	else
	{
		disorder = compute_disorder(*stack_a);
		if (disorder < 0.2)
			algo_simple(stack_a);
		else if (disorder < 0.5)
			algo_medium(stack_a);
		else
			algo_complex(stack_a);
	}
}

int	main(int argc, char **argv)
{
	t_strategy	strategy;
	t_list		*stack_a;

	if (argc == 1)
		return (1);
	strategy = STRATEGY_ADAPTIVE;
	stack_a = NULL;
	if (init_stack(argc, argv, &stack_a, &strategy))
	{
		ft_lstclear(&stack_a, free);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	print_stack(stack_a);
	run_algo(&stack_a, strategy);
	print_stack(stack_a);
	ft_lstclear(&stack_a, free);
	return (0);
}
