/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 15:58:34 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/16 16:17:38 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack *a)
{
	if (a->top->index > a->top->next->index)
		sa(a);
}

void	sort_three(t_stack *a)
{
	int	x;
	int	y;
	int	z;

	x = a->top->index;
	y = a->top->next->index;
	z = a->top->prev->index;
	if (x > y && x > z)
		sa(a);
	else if (y > x && y > z)
		rra(a);
	if (a->top->index > a->top->next->index)
		sa(a);
}

static void	sort_four_five(t_stack *a, t_stack *b)
{
	int	n;

	n = a->size;
	while (a->size > 3)
	{
		if (a->top->index < (n - 3))
			pb(a, b);
		else
			ra (a);
	}
	sort_three(a);
	while (b->size > 0)
		pa(a, b);
}

void	sort_small(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sort_two(a);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size > 3)
		sort_four_five(a, b);
}
