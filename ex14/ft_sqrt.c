/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:36:36 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 14:25:31 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	while (i <= 46340 & i * i < nb)
		i++;
	if (i * i == nb)
		return (i);
	return (0);
}
/*
int	main(void)
{
	__builtin_printf("%d\n", ft_sqrt(1));
	__builtin_printf("%d\n", ft_sqrt(3));
	__builtin_printf("%d\n", ft_sqrt(9));
	__builtin_printf("%d\n", ft_sqrt(90));
	__builtin_printf("%d\n", ft_sqrt(2147395600));
	return (0);
}*/