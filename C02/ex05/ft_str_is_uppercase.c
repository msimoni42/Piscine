/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:58:28 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 19:06:55 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	char	*ptr;
	int		is_uppercase;

	is_uppercase = 0;
	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr < 'A' || *ptr > 'Z' )
		{
			is_uppercase++;
		}
		ptr++;
	}
	if (is_uppercase == 0)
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
    char* string = "AZ";
    printf("%d \n",ft_str_is_uppercase(string));
    return (0);
}
*/
