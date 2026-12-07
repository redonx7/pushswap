/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rbennace <rbennace@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:28:29 by rbennace          #+#    #+#             */
/*   Updated: 2026/12/07 21:28:36 by rbennace         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	load_args(int argc, char **argv, t_list **a)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (add_number(a, argv[i]))
			return (1);
		i++;
	}
	return (has_duplicates(*a));
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	if (argc == 1)
		return (0);
	a = NULL;
	b = NULL;
	if (load_args(argc, argv, &a) || !read_ops(&a, &b))
	{
		ft_putstr_fd("Error\n", 2);
		ft_lstclear(&a, free);
		ft_lstclear(&b, free);
		return (1);
	}
	if (is_sorted(a) && !b)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
	return (0);
}
