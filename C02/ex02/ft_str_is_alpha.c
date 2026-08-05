/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:40:51 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 15:50:57 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	char	*ptr;
	int		is_alpha;

	is_alpha = 0;
	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr < 'A' || *ptr > 'z' || (*ptr > 'Z' && *ptr < 'a'))
		{
			is_alpha++;
		}
		ptr++;
	}
	if (is_alpha == 0)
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
    char* string = "bgrbg";
    ft_str_is_alpha(string);
    printf("%d \n",ft_str_is_alpha(string));
    return (0);
}
*/
