/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 19:23:07 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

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

static void	run_algo(t_list **stack_a,
	t_strategy strategy, t_metrics *metrics, double disorder)
{
	if (strategy == STRATEGY_SIMPLE)
		algo_simple(stack_a, metrics);
	else if (strategy == STRATEGY_MEDIUM)
		algo_medium(stack_a, metrics);
	else if (strategy == STRATEGY_COMPLEX)
		algo_complex(stack_a, metrics);
	else
	{
		if (disorder < 0.2)
			algo_simple(stack_a, metrics);
		else if (disorder < 0.5)
			algo_medium(stack_a, metrics);
		else
			algo_complex(stack_a, metrics);
	}
}

static int	parse_flags(int argc, char **argv,
	int *is_bench, t_strategy *strategy)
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
		else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
		{
			i++;
			continue ;
		}
		else
			break ;
		i++;
	}
	return (i);
}

static void	process(t_list *stack_a, t_strategy strategy, int is_bench)
{
	double		disorder;
	t_metrics	metrics;

	disorder = compute_disorder(stack_a);
	if (is_bench)
	{
		ft_bzero(&metrics, sizeof(metrics));
		run_algo(&stack_a, strategy, &metrics, disorder);
		print_bench(&metrics, strategy, disorder);
	}
	else
		run_algo(&stack_a, strategy, NULL, disorder);
}

int	main(int argc, char **argv)
{
	t_strategy	strategy;
	t_list		*stack_a;
	int			is_bench;
	int			i;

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
	process(stack_a, strategy, is_bench);
	ft_lstclear(&stack_a, free);
	return (0);
}
