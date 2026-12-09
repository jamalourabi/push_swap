/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jourabi <jourabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:41:35 by jourabi           #+#    #+#             */
/*   Updated: 2026/11/27 22:37:29 by jourabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putnbr(int n)
{
	long	nb;
	int		len;
	char	c;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		len += write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
		len += ft_putnbr((int)(nb / 10));
	c = ((nb % 10) + '0');
	len += write(1, &c, 1);
	return (len);
}

int	ft_putnbru(unsigned int n)
{
	long	nb;
	int		len;
	char	c;

	nb = n;
	len = 0;
	if (nb > 9)
		len += ft_putnbru((int)(nb / 10));
	c = ((nb % 10) + '0');
	len += write(1, &c, 1);
	return (len);
}

// static int	ft_strlen_printf(char *str)
// {
// 	int	i;

// 	i = 0;
// 	while (str[i])
// 		i++;
// 	return (i);
// }

int	ft_putnbr_base(unsigned long nbr, char *base)
{
	unsigned int	size;
	int				i;
	unsigned long	n;
	char			container[32];
	int				len;

	size = (unsigned int)ft_strlen(base);
	n = nbr;
	len = 0;
	if (n == 0)
		return (ft_putchar(base[0]));
	i = 0;
	while (n > 0)
	{
		container[i] = base[n % size];
		n = n / size;
		i++;
	}
	while (i > 0)
	{
		i--;
		len += ft_putchar(container[i]);
	}
	return (len);
}

int	ft_put_pointer(void *p)
{
	unsigned long	addr;
	int				len;

	if (!p)
		return (ft_putstr("(nil)"));
	addr = (unsigned long)p;
	len = 0;
	len += ft_putstr("0x");
	len += ft_putnbr_base(addr, "0123456789abcdef");
	return (len);
}
