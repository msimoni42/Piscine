/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 21:32:30 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 21:37:03 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	value;
	int	i;

	value = 0;
	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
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
    char *str2 = "cat";
    printf("%d \n",ft_strcmp(str1,str2));
    printf("%d \n",strcmp(str1,str2));
    return (0);
}
*/
