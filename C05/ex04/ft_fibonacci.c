/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 19:54:12 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/29 20:36:08 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index > 2)
		return (ft_fibonacci(index - 2) + ft_fibonacci(index - 1));
	else if (index == 1 || index == 2)
		return (1);
	else if (index == 0)
		return (0);
	return (-1);
}
/*
#include <stdio.h>
int	main(void)
{
	int	n;

	n = 5;
	printf("%d\n", ft_fibonacci(n));
}*/
