/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:52:17 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 15:55:18 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	char	*ptr;
	int		is_numeric;

	is_numeric = 0;
	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr < '0' || *ptr > '9')
		{
			is_numeric++;
		}
		ptr++;
	}
	if (is_numeric == 0)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}
/*
#include <stdio.h>
int main (void)
{
    char* string = "234543";
    printf("%d \n",ft_str_is_numeric(string));
    return (0);
}
*/
