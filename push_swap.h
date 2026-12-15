/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:50:20 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/15 17:37:27 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

// pasrse.c
int		parse_numbers(int argc, char **argv, int start, int **out);

// stack.c
t_stack	*stack_new(void);
t_node	*stack_new_node(int value);
void	stack_add_back(t_stack *s, t_node *n);
t_stack	*stack_from_array(int *num, int n);
void	stack_free(t_stack *s);

//index.c
void	assign_index(t_stack *s);

//disorder.c
double	disorder(t_stack *s);

//core.c
void	core_swap(t_stack *s);
void	core_rotate(t_stack *s);
void	core_rrotate(t_stack *s);
void	core_push(t_stack *dest, t_stack *src);

#endif
