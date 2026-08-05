/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 21:37:47 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/29 18:17:19 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;
	int				value;

	value = 0;
	i = 0;
	while ((s1[i] != '\0' || s2[i] != '\0') && i < n)
	{
		if (s1[i] != s2[i])
		{
			value = s1[i] - s2[i];
			return (value);
		}
		i++;
	}
	return (value);
}
/*
#include <stdio.h>
#include <string.h>
int main (void)
{
    char *str1 = "cat";
    char *str2 = "cats";
    unsigned int n = 4;
    printf("%d \n",ft_strncmp(str1,str2,n));
    printf("%d \n",strncmp(str1,str2,n));
    return (0);
}
*/
