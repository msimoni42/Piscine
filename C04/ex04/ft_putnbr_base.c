/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 17:48:33 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/02 17:48:35 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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

void	print_int_min(unsigned int int_min, int b, char *base)
{
	unsigned int	b_unsigned;

	b_unsigned = b;
	if (int_min >= b_unsigned)
	{
		print_int_min(int_min / b_unsigned, b_unsigned, base);
	}
	write(1, &base[int_min % b_unsigned], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int	b;

	b = check_and_return_base(base);
	if (b <= 1)
		return ;
	if (nbr == -2147483648)
	{
		write(1, "-", 1);
		print_int_min(2147483648, b, base);
	}
	else
	{
		if (nbr < 0)
		{
			nbr = -1 * nbr;
			write(1, "-", 1);
		}
		if (nbr >= b)
		{
			ft_putnbr_base(nbr / b, base);
		}
		write(1, &base[nbr % b], 1);
	}
}
/*
int main(void)
{
    int nbr = -2147483648;
    char *base = "01";
    ft_putnbr_base(nbr, base);
}*/
