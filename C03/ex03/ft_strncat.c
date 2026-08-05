/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 22:13:51 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/28 17:40:33 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int n)
{
	unsigned int	s;
	unsigned int	d;

	s = 0;
	d = 0;
	while (dest[d] != '\0')
	{
		d++;
	}
	while (src[s] != '\0' && s < n)
	{
		dest[d] = src[s];
		d++;
		s++;
	}
	if (s != n - 1)
	{
		dest[d] = '\0';
	}
	return (dest);
}
/*
#include <stdio.h>
#include <unistd.h>
#include <string.h>
int main (void)
{
    char str1[10] = "Hello";
    char *str2 = "World";
    unsigned int n = 6;
    printf("%s \n",ft_strncat(str1,str2,n));
    return (0);
}
*/
