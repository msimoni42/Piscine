/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 16:37:01 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 16:38:44 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	char	*ptr;

	ptr = str;
	while (*ptr != '\0')
	{
		if (*ptr >= 'A' && *ptr <= 'Z')
		{
			*ptr = *ptr + ('a' - 'A');
		}
		ptr++;
	}
	return (str);
}
/*
#include <unistd.h>
int main(void)
{
    char string[] = "sdfghAAAAjhgf232";
    write(1, string, 16);
    ft_strlowcase(string);
    write(1, string, 16);
    return(0);
}
*/
