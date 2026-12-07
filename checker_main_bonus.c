/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:28:29 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 23:32:26 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>
#include "get_next_line_bonus.h"

static int	apply_a(char *l, t_list **a, t_list **b)
{
	if (!ft_strncmp(l, "sa", 3))
		swap_list(a);
	else if (!ft_strncmp(l, "sb", 3))
		swap_list(b);
	else if (!ft_strncmp(l, "ss", 3))
	{
		swap_list(a);
		swap_list(b);
	}
	else if (!ft_strncmp(l, "pa", 3))
		ft_push(a, b);
	else if (!ft_strncmp(l, "pb", 3))
		ft_push(b, a);
	else
		return (0);
	return (1);
}

static int	apply_b(char *l, t_list **a, t_list **b)
{
	if (!ft_strncmp(l, "ra", 3))
		rotone(a);
	else if (!ft_strncmp(l, "rb", 3))
		rotone(b);
	else if (!ft_strncmp(l, "rr", 3))
	{
		rotone(a);
		rotone(b);
	}
	else if (!ft_strncmp(l, "rra", 4))
		reverse_rotone(a);
	else if (!ft_strncmp(l, "rrb", 4))
		reverse_rotone(b);
	else if (!ft_strncmp(l, "rrr", 4))
	{
		reverse_rotone(a);
		reverse_rotone(b);
	}
	else
		return (0);
	return (1);
}

static int	read_ops(t_list **a, t_list **b)
{
	char	*line;
	int		len;
	int		ok;

	line = get_next_line(0);
	while (line)
	{
		len = ft_strlen(line);
		if (len > 0 && line[len - 1] == '\n')
			line[len - 1] = '\0';
		ok = apply_a(line, a, b) || apply_b(line, a, b);
		free(line);
		if (!ok)
			return (0);
		line = get_next_line(0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	if (argc == 1)
		return (0);
	a = NULL;
	b = NULL;
	if (init_stack(argc, argv, &a, 1) || !read_ops(&a, &b))
	{
		ft_putstr_fd("Error\n", 2);
		ft_lstclear(&a, free);
		ft_lstclear(&b, free);
		return (1);
	}
	if (compute_disorder(a) == 0 && !b)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
	return (0);
}
