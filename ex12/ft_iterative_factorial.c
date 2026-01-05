/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:21:26 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 15:07:18 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	res;

	i = 1;
	res = 1;
	if (nb < 0 || nb > 12)
		return (0);
	while (i <= nb)
	{
		res *= i;
		i++;
	}
	return (res);
}

/*
int	main(void)
{
	__builtin_printf("%d\n", ft_iterative_factorial(-1));
	__builtin_printf("%d\n", ft_iterative_factorial(0));
	__builtin_printf("%d\n", ft_iterative_factorial(1));
	__builtin_printf("%d\n", ft_iterative_factorial(2));
	__builtin_printf("%d\n", ft_iterative_factorial(3));
	__builtin_printf("%d\n", ft_iterative_factorial(4));
	__builtin_printf("%d\n", ft_iterative_factorial(5));
	return (0);
}
*/