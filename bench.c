/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:01:35 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 18:51:18 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(double disorder)
{
	int	pct;
	int	div;
	int	mod;

	pct = (int)(disorder * 10000);
	div = pct / 100;
	mod = pct % 100;
	if (mod < 10)
		mod *= 10;
	ft_printf("[bench] disorder: %d.%d%%\n", div, mod);
}

static void	print_adaptative(double disorder)
{
	if (disorder < 0.2)
		ft_printf("O(n2)\n");
	else if (disorder < 0.5)
		ft_printf("O(n√n)\n");
	else
		ft_printf("O(nlogn)\n");
}

static void	print_strategy(t_strategy s, double disorder)
{
	ft_printf("[bench] strategy: ");
	if (s == STRATEGY_ADAPTIVE)
	{
		ft_printf("Adaptive / ");
		print_adaptative(disorder);
	}
	else if (s == STRATEGY_SIMPLE)
		ft_printf("Simple / O(n2)\n");
	else if (s == STRATEGY_MEDIUM)
		ft_printf("Medium / O(n√n)\n");
	else if (s ==STRATEGY_COMPLEX)
		ft_printf("Complex / O(nlogn)\n");
}

void	print_bench(t_metrics *m, t_strategy s, double disorder)
{
	int	total;

	print_disorder(disorder);
	print_strategy(s, disorder);
	total = m->pa + m->pb + m->ra + m->rb + m->rr + m->rra + m->rrb + m->rrr
			+ m->sa + m->sb + m->ss;
	ft_printf("[bench] total_ops: %d\n", total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		m->sa, m->sb, m->ss, m->pa, m->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		m->ra, m->rb, m->rr, m->rra, m->rrb, m->rrr);
}
