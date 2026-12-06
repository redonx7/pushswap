/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: calbin <calbin@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/06 01:07:50 by calbin           ###   ########.fr       */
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

static int	init_stack(int argc, char **argv, t_list **a, int i)
{
	while (i < argc)
	{
		if (add_number(a, argv[i]))
			return (1);
		i++;
	}
	return (has_duplicates(*a));
}

static void	run_algo(t_list **stack_a, t_strategy strategy, t_metrics *metrics)
{
	float	disorder;

	if (strategy == STRATEGY_SIMPLE)
		algo_simple(stack_a, metrics);
	else if (strategy == STRATEGY_MEDIUM)
		algo_medium(stack_a, metrics);
	else if (strategy == STRATEGY_COMPLEX)
		algo_complex(stack_a, metrics);
	else
	{
		disorder = compute_disorder(*stack_a);
		if (disorder < 0.2)
			algo_simple(stack_a, metrics);
		else if (disorder < 0.5)
			algo_medium(stack_a, metrics);
		else
			algo_complex(stack_a, metrics);
	}
}

static int	parse_flags(int argc, char **argv, int *is_bench, t_strategy *strategy)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--bench", 8) == 0)
			*is_bench = 1;
		else if (ft_strncmp(argv[i], "--simple", 9) == 0)
			*strategy = STRATEGY_SIMPLE;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			*strategy = STRATEGY_MEDIUM;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			*strategy = STRATEGY_COMPLEX;
		else break;
		i++;
	}
	return (i);
}

int	main(int argc, char **argv)
{
	t_strategy	strategy;
	t_list		*stack_a;
	int			is_bench;
	int			i;
	t_metrics	metrics;

	if (argc == 1)
		return (1);
	strategy = STRATEGY_ADAPTIVE;
	stack_a = NULL;
	is_bench = 0;
	i = parse_flags(argc, argv, &is_bench, &strategy);
	if (init_stack(argc, argv, &stack_a, i))
	{
		ft_lstclear(&stack_a, free);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	if (is_bench)
	{
		ft_bzero(&metrics, sizeof(metrics));
		run_algo(&stack_a, strategy, &metrics);
	}
	else
		run_algo(&stack_a, strategy, NULL);
	print_stack(stack_a);
	ft_lstclear(&stack_a, free);
	return (0);
}
