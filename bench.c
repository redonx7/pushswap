/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:01:35 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 20:11:24 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_field(char *name, int n, char end)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(n, 2);
	ft_putchar_fd(end, 2);
}

static void	print_disorder(double disorder)
{
	int	pct;
	int	mod;

	pct = (int)(disorder * 10000);
	mod = pct % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(pct / 100, 2);
	ft_putchar_fd('.', 2);
	if (mod < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(mod, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(t_strategy s, double d)
{
	char	*cx;

	cx = "O(nlogn)\n";
	if (s == STRATEGY_SIMPLE || (s == STRATEGY_ADAPTIVE && d < 0.2))
		cx = "O(n2)\n";
	else if (s == STRATEGY_MEDIUM || (s == STRATEGY_ADAPTIVE && d < 0.5))
		cx = "O(n√n)\n";
	ft_putstr_fd("[bench] strategy: ", 2);
	if (s == STRATEGY_ADAPTIVE)
		ft_putstr_fd("Adaptive / ", 2);
	else if (s == STRATEGY_SIMPLE)
		ft_putstr_fd("Simple / ", 2);
	else if (s == STRATEGY_MEDIUM)
		ft_putstr_fd("Medium / ", 2);
	else
		ft_putstr_fd("Complex / ", 2);
	ft_putstr_fd(cx, 2);
}

void	print_bench(t_metrics *m, t_strategy s, double disorder)
{
	int	total;

	total = m->pa + m->pb + m->ra + m->rb + m->rr + m->rra + m->rrb + m->rrr
		+ m->sa + m->sb + m->ss;
	print_disorder(disorder);
	print_strategy(s, disorder);
	put_field("[bench] total_ops: ", total, '\n');
	put_field("[bench] sa: ", m->sa, ' ');
	put_field("sb: ", m->sb, ' ');
	put_field("ss: ", m->ss, ' ');
	put_field("pa: ", m->pa, ' ');
	put_field("pb: ", m->pb, '\n');
	put_field("[bench] ra: ", m->ra, ' ');
	put_field("rb: ", m->rb, ' ');
	put_field("rr: ", m->rr, ' ');
	put_field("rra: ", m->rra, ' ');
	put_field("rrb: ", m->rrb, ' ');
	put_field("rrr: ", m->rrr, '\n');
}
