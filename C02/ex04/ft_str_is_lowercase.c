/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:55:53 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 15:57:54 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	char	*ptr;
	int		is_lowercase;

	is_lowercase = 0;
	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr < 'a' || *ptr > 'z' )
		{
			is_lowercase++;
		}
		ptr++;
	}
	if (is_lowercase == 0)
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
    char* string = "a";
    printf("%d \n",ft_str_is_lowercase(string));
    return (0);
}
*/
