/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:38:22 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/15 12:32:21 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_stack(t_stack *s, char *name)
{
	t_node	*cur;
	int		i;

	ft_printf("stack %s (size %d):\n", name, s->size);
	cur = s->top;
	i = 0;
	while (i < s->size)
	{
		ft_printf("  value %d -> index %d\n", cur->value, cur->index);
		cur = cur->next;
		i++;
	}
}

static void	print_disorder(double d)
{
	int	pct;

	pct = (int)(d * 10000);
	ft_printf("disorder: %d.%d%d%%\n", pct / 100, (pct / 10) % 10, pct % 10);
}

int	main(int argc, char **argv)
{
	int		*nums;
	int		n;
	t_stack	*a;
	t_stack	*b;

	if (argc < 2)
		return (0);
	n = parse_numbers(argc, argv, 1, &nums);
	if (n < 0)
		return (write(2, "Error\n", 6), 1);
	a = stack_from_array(nums, n);
	b = stack_new();
	free(nums);
	if (!a || !b)
		return (stack_free(a), stack_free(b),
			write(2, "Error\n", 6), 1);
	print_disorder(disorder(a));
	assign_index(a);
	print_stack(a, "a");
	print_stack(b, "b");
	stack_free(a);
	stack_free(b);
	return (0);
}
