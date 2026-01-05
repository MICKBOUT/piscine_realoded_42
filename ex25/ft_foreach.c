/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 18:50:39 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 15:30:37 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
		(*f)(tab[i++]);
}

/*#include <unistd.h>
#include <stdlib.h>

void	ft_putnbr(int nb)
{
	char	c;

	if (nb == -2147483648)
		write(1, "-2147483648", 11);
	else if (nb < 0)
	{
		write(1, "-", 1);
		ft_putnbr(-nb);
	}
	else
	{
		c = nb % 10 + '0';
		nb /= 10;
		if (nb > 0)
			ft_putnbr(nb);
		write(1, &c, 1);
	}
}
int	main(void)
{
	int	*tab;
	int	i;
	int	size;

	size = 10;
	i = 0;
	tab = malloc(sizeof(int) * size);
	while (i < size)
	{
		tab[i] = i;
		i++;
	}
	ft_foreach(tab, size, &ft_putnbr);
	free(tab);
	return (0);
}*/
