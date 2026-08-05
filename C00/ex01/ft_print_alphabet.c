/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 18:20:23 by msimoni           #+#    #+#             */
/*   Updated: 2026/01/20 19:33:42 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_alphabet(void)
{
	char	a;
	char	z;
	char	letter;

	a = 'a';
	z = 'z';
	letter = a;
	while (letter < z + 1)
	{
		write(1, &letter, 1);
		letter++;
	}
}
