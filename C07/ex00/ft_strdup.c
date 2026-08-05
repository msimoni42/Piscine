/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 17:15:16 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/05 17:16:01 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*ptr;
	int		len;

	len = 0;
	while (src[len] != '\0')
	{
		len++;
	}
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	len = 0;
	while (src[len] != '\0')
	{
		ptr[len] = src[len];
		len++;
	}
	ptr[len] = '\0';
	return (ptr);
}
/*
#include <unistd.h>
int main(void)
{
    char    *str = "HelloWorld";
    char    *str_to_free;
    int i;

    str_to_free = ft_strdup(str);
    i = 0;
    while (str_to_free[i] != '\0')
        {
            write(1, &str_to_free[i], 1);
        i++;
        }
    write(1, "\n", 1);
    free(str_to_free);
    return (0);
}
*/
