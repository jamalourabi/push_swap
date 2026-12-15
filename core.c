/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   core.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:50:58 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/15 17:33:48 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	core_swap(t_stack *s)
{
	int	tmp_value;
	int	tmp_index;

	if (s->size < 2)
		return ;
	tmp_value = s->top->value;
	tmp_index = s->top->index;
	s->top->value = s->top->next->value;
	s->top->index = s->top->next->index;
	s->top->next->value = tmp_value;
	s->top->next->index = tmp_index;
}

void	core_rotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	s->top = s->top->next;
}

void	core_rrotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	s->top = s->top->prev;
}

static t_node	*detach_top(t_stack *src)
{
	t_node	*n;

	if (src->size == 0)
		return (NULL);
	n = src->top;
	if (src->size == 1)
		src->top = NULL;
	else
	{
		n->prev->next = n->next;
		n->next->prev = n->prev;
		src->top = n->next;
	}
	src->size--;
	return (n);
}

void	core_push(t_stack *dest, t_stack *src)
{
	t_node	*n;

	n = detach_top(src);
	if (!n)
		return ;
	if (dest->size == 0)
	{
		n->next = n;
		n->prev = n;
	}
	else
	{
		n->next = dest->top;
		n->prev = dest->top->prev;
		dest->top->prev->next = n;
		dest->top->prev = n;
	}
	dest->top = n;
	dest->size++;
}
