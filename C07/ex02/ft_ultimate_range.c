/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 17:18:25 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/05 17:20:30 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*arr;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	arr = malloc((max - min) * sizeof(int));
	if (!arr)
		return (-1);
	i = 0;
	while (min < max)
	{
		arr[i] = min;
		min++;
		i++;
	}
	*range = arr;
	return (i);
}
/*
#include <stdio.h>
int main(void)
{
    int i = 0;
    int min = 2;
    int max = 5;
    int *arr;
    
    ft_ultimate_range(&arr, min, max);
    while (i < (max - min))
    {
        printf("%d\n", arr[i]);
        i++;
    }
    free(arr);
    return (0);
}*/
