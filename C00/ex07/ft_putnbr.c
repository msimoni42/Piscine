/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 18:45:14 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/20 18:18:38 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putnbr(int nb)
{
	char	n0;
	char	nchar;

	n0 = '0';
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	else
	{
		if (nb < 0)
		{
			nb = -1 * nb;
			write(1, "-", 1);
		}
		if (nb >= 10)
		{
			ft_putnbr(nb / 10);
		}
		nchar = n0 + nb % 10;
		write(1, &nchar, 1);
	}
}
/*
#include <unistd.h>
int	main(void)
{
	ft_putnbr(423456542);
	return (0);
}
*/
