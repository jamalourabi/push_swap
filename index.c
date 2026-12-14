/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:37:57 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/14 16:55:38 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *s)
{
	t_node	*cur;
	t_node	*other;
	int		i;
	int		j;

	cur = s->top;
	i = 0;
	while (i < s->size)
	{
		cur->index = 0;
		other = s->top;
		j = 0;
		while (j < s->size)
		{
			if (other->value < cur->value)
				cur->index++;
			other = other->next;
			j++;
		}
		cur = cur->next;
		i++;
	}
}
