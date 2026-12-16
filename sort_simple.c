/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:53:43 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/16 15:12:37 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	min_pos(t_stack *s)
{
	t_node	*cur;
	int		i;
	int		pos;
	int		min;

	cur = s->top;
	min = cur->index;
	pos = 0;
	i = 0;
	while (i < s->size)
	{
		if (cur->index < min)
		{
			min = cur->index;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

static void	bring_to_top(t_stack *a, int pos)
{
	int	i;

	i = 0;
	if (pos <= a->size / 2)
	{
		while (i++ < pos)
			ra(a);
	}
	else
	{
		while (i++ < (a->size - pos))
			rra(a);
	}
}

void	sort_simple(t_stack *a, t_stack *b)
{
	while (a->size > 0)
	{
		bring_to_top(a, min_pos(a));
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
