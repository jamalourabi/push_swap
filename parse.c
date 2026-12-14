/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:30:24 by jourabi           #+#    #+#             */
/*   Updated: 2026/12/14 13:55:06 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

static int	is_number(char *s)
{
	int	i;

	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	return (1);
}

long	ft_atol(const char *nptr)
{
	int		i;
	int		sign;
	long	total;

	i = 0;
	total = 0;
	sign = 1;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
	{
		i++;
	}
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		total = total * 10 + nptr[i] - '0';
		if (total > 2147483648L)
			return (total * sign);
		i++;
	}
	return (total * sign);
}

static int	parse_one(char *s, int *out)
{
	long	n;

	if (!is_number(s))
		return (0);
	n = ft_atol(s);
	if (n > INT_MAX || n < INT_MIN)
		return (0);
	*out = (int)n;
	return (1);
}

static int	has_dup(int *arr, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = i + 1;
		while (j < n)
		{
			if (arr[i] == arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	parse_numbers(int argc, char **argv, int start, int **out)
{
	int	n;
	int	i;

	n = argc - start;
	*out = malloc(sizeof(int) * n);
	if (!*out)
		return (0);
	i = 0;
	while (i < n)
	{
		if (!parse_one(argv[start + i], *out + i))
		{
			free(*out);
			return (-1);
		}
		i++;
	}
	if (has_dup(*out, n))
	{
		free(*out);
		return (-1);
	}
	return (n);
}
