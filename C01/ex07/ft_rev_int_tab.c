/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:22:23 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/28 16:39:51 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size / 2)
	{
		ft_swap(&tab[i], &tab[size - 1 - i]);
		i++;
	}
}
/*
#include <stdio.h>
int	main(void)
{
	int i =0;
	int tab[5] = {1,5,4,2,3};
	//printf("%d\n",*tab);
	ft_rev_int_tab(tab, 5);
	while (tab[i] != 0)
	{
		printf("%d\n",tab[i]);
		i++;
	}
	return (0);
}
*/
