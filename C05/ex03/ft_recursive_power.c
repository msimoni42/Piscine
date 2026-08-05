/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 19:16:32 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/29 19:27:40 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power > 0)
		return (nb * ft_recursive_power(nb, power -1));
	if (power == 0)
		return (1);
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	int	n;
	int	p;

	n = -3;
	p = 2;
	printf("%d\n", ft_recursive_power(n,p));
}*/
