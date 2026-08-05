/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 17:17:43 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/05 17:18:12 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	i;

	if (min >= max)
		return (NULL);
	arr = malloc((max - min) * sizeof(int));
	if (!arr)
		return (NULL);
	i = 0;
	while (min < max)
	{
		arr[i] = min;
		min++;
		i++;
	}
	return (arr);
}
/*
#include <stdio.h>
int main(void)
{
    int i = 0;
    int min = 2;
    int max = 5;
    int *arr;
    
    if (!arr)
        return 1;
    arr = ft_range(min, max);
    while (i < (max - min))
    {
        printf("%d\n", arr[i]);
        i++;
    }
    free(arr);
    return (0);
}*/
