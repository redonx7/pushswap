/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:01:35 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 17:34:13 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench(t_metrics *m, t_strategy s, double disorder)
{
	int	total;

	total = m->pa + m->pb + m->ra + m->rb + m->rr + m->rra + m->rrb + m->rrr
			+ m->sa + m->sb + m->ss;
	ft_printf("%d\n", "disrder");
	ft_printf("%d\n", "strategy");
	ft_printf("%d\n", total);
	ft_printf("sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		m->sa, m->sb, m->ss, m->pa, m->pb);
	ft_printf("ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		m->ra, m->rb, m->rr, m->rra, m->rrb, m->rrr);
}
