/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:06:38 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/03 18:18:43 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
#include <unistd.h>
void	ft_putchar(char c)
{
	write (1, &c, 1);
}*/

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i++]);
	}
}

int	main(int ac, char **av)
{
	int	i;

	i = 0;
	while (i++ < ac - 1)
	{
		ft_putstr(av[i]);
		ft_putstr("\n");
	}
}
