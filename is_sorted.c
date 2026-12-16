/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 15:52:35 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/16 15:56:01 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	t_node	*cur;
	int		i;

	if (a->size < 2)
		return (1);
	cur = a->top;
	i = 1;
	while (i < a->size)
	{
		if (cur->index > cur->next->index)
			return (0);
		cur = cur->next;
		i++;
	}
	return (1);
}
