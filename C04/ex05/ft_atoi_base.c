/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:49:06 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/03 18:19:52 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_and_return_base(char *str)
{
	int	i;
	int	j;
	int	counter;

	counter = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == ' ' || str[i] == '+' || str[i] == '-'
			|| (str[i] >= '\t' && str[i] <= '\r'))
			return (0);
		j = i + 1;
		while (str[j] != '\0')
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
		counter++;
	}
	return (counter);
}

int	find_int_base(int i, char *str, char *base, int b)
{
	int	nbr;
	int	char_index;

	nbr = 0;
	while (str[i] != 0)
	{
		char_index = 0;
		while (base[char_index] != '\0' && str[i] != base[char_index])
			char_index++;
		if (base[char_index] == '\0')
			break ;
		nbr = b * nbr + char_index;
		i++;
	}
	return (nbr);
}

int	ft_atoi_base(char *str, char *base)
{
	int	nbr;
	int	i;
	int	sign;
	int	b;

	b = check_and_return_base(base);
	if (b <= 1)
		return (0);
	i = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	sign = 1;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	nbr = find_int_base(i, str, base, b);
	return (sign * nbr);
}
/*
#include <stdio.h>
int	main()
{
	printf("%d\n",ft_atoi_base("FFF","0123456789ABCDEF"));
	return (0);
}
*/
