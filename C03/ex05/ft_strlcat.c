/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 22:13:51 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/01 17:03:32 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	s;
	unsigned int	d;
	unsigned int	dest_len;
	unsigned int	src_len;

	s = 0;
	d = 0;
	while (dest[d] != '\0' && d < size)
		d++;
	dest_len = d;
	while (src[s++] != '\0')
		src_len = s;
	if (dest_len == size)
		return (dest_len + src_len);
	s = 0;
	while (src[s] != '\0' && d < size - 1)
	{
		dest[d] = src[s];
		d++;
		s++;
	}
	dest[d] = '\0';
	return (dest_len + src_len);
}
/*
#include <stdio.h>
#include <unistd.h>
#include <bsd/string.h>
int main (void)
{
    char str1[8] = "cat";
    char *str2 = "cats";
    unsigned int n = 8;
    //char str3[10] = "cat";
    //const char *str4 = "cats";
//    char str5[10] = "cat";
    //char *str6 = "cats";
 //   char str7[10] = "cat";
    //char *str8 = "cats";
    printf("%d \n",ft_strlcat(str1,str2,n));
    write(1,str1, 7);
    //printf("%lu \n", strlcat(str3, str4, n));
//    write(1, str7, 4);
    return (0);
}*/
