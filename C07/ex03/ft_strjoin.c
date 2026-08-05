/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 17:20:42 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/05 17:22:04 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	final_size(int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	nchars;
	int	s;

	nchars = 0;
	i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			nchars++;
			j++;
		}
		i++;
	}
	s = 0;
	while (sep[s] != 0)
		s++;
	return (1 + nchars + (size - 1) * s);
}

void	fill_conc_str(char *conc_str, int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	s;
	int	nchars;

	i = -1;
	nchars = 0;
	while (i++ < size - 1)
	{
		j = 0;
		s = 0;
		while (strs[i][j] != 0)
		{
			conc_str[nchars] = strs[i][j++];
			nchars++;
		}
		while (sep[s] != 0 && i != size - 1)
		{
			conc_str[nchars] = sep[s++];
			nchars++;
		}
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*conc_str;
	int		nchars;

	if (size == 0)
	{
		conc_str = malloc(sizeof(char));
		*conc_str = '\0';
		return (conc_str);
	}
	nchars = final_size(size, strs, sep);
	conc_str = malloc((nchars) * sizeof(char));
	fill_conc_str(conc_str, size, strs, sep);
	return (conc_str);
}
/*
#include <stdio.h>
int main(void)
{
    char *words[] = {"Hello", "World", "42"};
    char *sep = ", ";
    char *result;

    result = ft_strjoin(0, words, sep);
    if (result)
    {
        printf("\"%s\"\n", result);
        free(result);
    }
    else
        printf("ops\n");
    return 0;
}
*/
