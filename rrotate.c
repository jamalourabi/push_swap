/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:21:07 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/16 14:11:11 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *a)
{
	core_rrotate(a);
	ft_printf("rra\n");
}

void	rrb(t_stack *b)
{
	core_rrotate(b);
	ft_printf("rrb\n");
}

void	rrr(t_stack *a, t_stack *b)
{
	core_rrotate(a);
	core_rrotate(b);
	ft_printf("rrr\n");
}
