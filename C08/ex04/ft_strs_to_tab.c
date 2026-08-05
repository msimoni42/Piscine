/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msimoni <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 18:58:56 by msimoni           #+#    #+#             */
/*   Updated: 2026/02/05 19:04:14 by msimoni          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	counter;

	counter = 0;
	while (str[counter] != '\0')
	{
		counter++;
	}
	return (counter);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	char	*copy;
	int		i;
	int		len;
	t_stock_str			*struc;
	struct s_stock_str			*mystr_pt;

	mystr_pt = malloc(sizeof(struct s_stock_str *) * (ac + 1));
	i = 0;
	while (i < ac)
	{
		len = ft_strlen(av[i]);
		copy = malloc (sizeof(char) * (len + 1));
		copy[len] = 0;
		while (len >= 0)
		{
			len--;
			copy[len] = av[i][len];
		}
		struc = (t_stock_str *)malloc(sizeof(t_stock_str *) * (len + 1));
		struc->size = len;
		if (i == ac - 1)
			struc->str = 0;
		else
			struc->str = av[i];
		struc->copy = copy;
		mystr_pt[i] = *struc;
		i++;
	}
	return (mystr_pt);
}
/*
int	main(int ac, char **av)
{
t_stock_str t = ft_strs_to_tab(ac,av);

return 0;
}*/
