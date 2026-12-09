/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:21:14 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/09 20:19:19 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

int	total_ops(t_metrics *m)
{
	return (m->pa + m->pb + m->ra + m->rb + m->rr + m->rra + m->rrb + m->rrr
		+ m->sa + m->sb + m->ss);
}

static void	run_algo(t_list **stack_a, t_data *data, double disorder)
{
	if (data->strategy == STRATEGY_SIMPLE)
		algo_simple(stack_a, data);
	else if (data->strategy == STRATEGY_MEDIUM)
		algo_medium(stack_a, data);
	else if (data->strategy == STRATEGY_COMPLEX)
		algo_complex(stack_a, data);
	else
	{
		if (disorder < 0.2)
			algo_simple(stack_a, data);
		else if (disorder < 0.5)
			algo_medium(stack_a, data);
		else
			algo_complex(stack_a, data);
	}
}

static int	parse_flags(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (ft_strncmp(argv[i], "--count", 8) == 0)
			data->is_print = 0;
		else if (ft_strncmp(argv[i], "--bench", 8) == 0)
			data->is_bench = 1;
		else if (ft_strncmp(argv[i], "--simple", 9) == 0)
			data->strategy = STRATEGY_SIMPLE;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			data->strategy = STRATEGY_MEDIUM;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			data->strategy = STRATEGY_COMPLEX;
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

static void	process(t_list **stack_a, t_data *data)
{
	double		disorder;

	disorder = compute_disorder(*stack_a);
	if (data->is_bench || !data->is_print)
	{
		data->metrics = malloc(sizeof(t_metrics));
		if (!data->metrics)
			return ;
		ft_bzero(data->metrics, sizeof(t_metrics));
		run_algo(stack_a, data, disorder);
		if (data->is_bench)
			print_bench(data, disorder);
		else
			put_field("total_ops: ", total_ops(data->metrics), '\n');
	}
	else
		run_algo(stack_a, data, disorder);
}

int	main(int argc, char **argv)
{
	t_list		*stack_a;
	int			i;
	t_data		data;

	data.strategy = STRATEGY_ADAPTIVE;
	data.is_bench = 0;
	data.is_print = 1;
	data.metrics = NULL;
	if (argc == 1)
		return (1);
	stack_a = NULL;
	i = parse_flags(argc, argv, &data);
	if (i >= argc)
		return (1);
	if (init_stack(argc, argv, &stack_a, i))
	{
		ft_lstclear(&stack_a, free);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	process(&stack_a, &data);
	ft_lstclear(&stack_a, free);
	if (data.metrics)
		free(data.metrics);
	return (0);
}
