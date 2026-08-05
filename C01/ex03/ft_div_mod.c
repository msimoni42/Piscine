/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:37:19 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/22 10:38:18 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*
#include <stdio.h>

int main()
{
	int a=30;
	int b = 23;
	int div;
	int mod;
	ft_div_mod(a,b,&div,&mod);
	printf("%d %d\n", div, mod);
	return(0);
}
*/
