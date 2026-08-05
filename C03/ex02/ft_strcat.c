/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 21:42:16 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 22:11:59 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	s;
	int	d;

	s = 0;
	d = 0;
	while (dest[d] != '\0')
	{
		d++;
	}
	while (src[s] != '\0')
	{
		dest[d] = src[s];
		d++;
		s++;
	}
	dest[d] = '\0';
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>
#include <unistd.h>
int main (void)
{
    char str1[10] = "cat";
    char *str2 = "cats";
    char str3[10] = "cat";
    char *str4 = "cats";
      char str5[10] = "cat";
    char *str6 = "cats";
    char str7[10] = "cat";
    char *str8 = "cats";
//     write(1, str2, 8);
    //printf("%s \n",ft_strcat(str1,str2));
    write(1, "\n", 1);
    write(1, ft_strcat(str5, str6), 10);
     write(1, "\n", 1); 
     write(1, str8,5);
    //printf("%s \n",strcat(str3, str4));
    printf("%s \n", str8);
    return (0);
}
*/
