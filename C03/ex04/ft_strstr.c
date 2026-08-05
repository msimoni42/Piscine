/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 22:21:48 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/28 17:53:48 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	check;
	int	i;
	int	j;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		check = 0;
		while (to_find[j] != '\0')
		{
			if (to_find[j] != str[i + j])
				check++;
			j++;
		}
		if (check == 0)
			return (&str[i]);
		i++;
	}
	return ((void *) 0);
}
/*
#include <string.h>
#include <unistd.h>
int	main(void)
{	
	char *str1 = "";
	char *str2 = "cde";
	write(1, strstr(str1,str2),1);
	write(1, "\n", 1);
	write(1, ft_strstr(str1,str2),1);
}
*/
