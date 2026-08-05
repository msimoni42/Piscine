/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:39:41 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/24 19:31:33 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	tmp;
	int	i;
	int	n;
	int	*ptr;

	n = 0;
	while (n < size - 1)
	{
		ptr = tab;
		i = 0;
		while (i < size - 1 - n)
		{
			if (*ptr > *(ptr + 1))
			{
				tmp = *ptr;
				*ptr = *(ptr + 1);
				*(ptr + 1) = tmp;
			}
			ptr++;
			i++;
		}
		n++;
	}
}
/*
#include <stdio.h>
int main(void)
{
    int arr[5] = {6, 2, 9, 1, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int i;
    printf("Original array: ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
	printf("%s","\n");
ft_sort_int_tab(arr, size);

    printf("Reversed array: ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
*/
