/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:01:55 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/14 14:16:15 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(void)
{
	t_stack	*s;

	s = malloc(sizeof(t_stack));
	if (!s)
		return (NULL);
	s->top = NULL;
	s->size = 0;
	return (s);
}

t_node	*stack_new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

void	stack_add_back(t_stack *s, t_node *n)
{
	t_node	*last;

	if (!s->top)
	{
		s->top = n;
		n->next = n;
		n->prev = n;
	}
	else
	{
		last = s->top->prev;
		last->next = n;
		n->prev = last;
		n->next = s->top;
		s->top->prev = n;
	}
	s->size++;
}

void	stack_free(t_stack *s)
{
	t_node	*cur;
	t_node	*next;
	int		i;

	if (!s)
		return ;
	cur = s->top;
	i = 0;
	while (i < s->size)
	{
		next = cur->next;
		free (cur);
		cur = next;
		i++;
	}
	free (s);
}

t_stack	*stack_from_array(int *num, int n)
{
	t_stack	*s;
	t_node	*node;
	int		i;

	s = malloc(sizeof(t_stack));
	if (!s)
		return (NULL);
	s->top = NULL;
	s->size = 0;
	i = 0;
	while (i < n)
	{
		node = stack_new_node(num[i]);
		if (!node)
		{
			stack_free(s);
			return (NULL);
		}
		stack_add_back(s, node);
		i++;
	}
	return (s);
}
