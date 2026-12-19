/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:38:22 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/19 06:54:56 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
		return (stack_free(a), stack_free(b), write(2, "Error\n", 6), 1);
	assign_index(a);
	if (!is_sorted(a))
		sort_complex(a, b);
	stack_free(a);
	stack_free(b);
	return (0);
}
