/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 16:01:49 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 16:04:02 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	char	*ptr;
	int		is_printable;

	is_printable = 0;
	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr <= 31 || *ptr == 127)
		{
			is_printable++;
		}
		ptr++;
	}
	if (is_printable == 0)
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
    printf("%d \n",ft_str_is_printable(string));
    return (0);
}
*/
