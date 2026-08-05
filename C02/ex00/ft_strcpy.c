/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:34:12 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/25 15:35:40 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	char	*ptr_src;
	char	*ptr_dest;

	ptr_src = src;
	ptr_dest = dest;
	while (*ptr_src != '\0')
	{
		*ptr_dest = *ptr_src;
		ptr_dest++;
		ptr_src ++;
	}
	*ptr_dest = '\0';
	return (dest);
}
/*
#include <unistd.h>
int	main(void)
{
	char dest[11] ;
	char* src = "HelloWorld";
	write(1, ft_strcpy(dest, src), 11);
	return (0);
}
*/
