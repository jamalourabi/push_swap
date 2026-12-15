/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:59:18 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/15 12:32:52 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	count_after(t_node *cur, int i, int size)
{
	t_node	*other;
	long	mistakes;

	mistakes = 0;
	other = cur->next;
	while (++i < size)
	{
		if (cur->value > other->value)
			mistakes++;
		other = other->next;
	}
	return (mistakes);
}

double	disorder(t_stack *s)
{
	t_node	*cur;
	long	mistakes;
	long	pairs;
	int		i;

	if (s->size < 2)
		return (0.0);
	mistakes = 0;
	pairs = (long)s->size * (s->size - 1) / 2;
	cur = s->top;
	i = 0;
	while (i < s->size)
	{
		mistakes += count_after(cur, i, s->size);
		cur = cur->next;
		i++;
	}
	return ((double)mistakes / (double)pairs);
}
