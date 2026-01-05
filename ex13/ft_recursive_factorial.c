/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:30:20 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 15:07:34 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0 || nb > 12)
		return (0);
	else if (nb == 0)
		return (1);
	else
		return (nb * ft_recursive_factorial(nb - 1));
}

/*
int	main(void)
{
	__builtin_printf("%d\n", ft_recursive_factorial(-1));
	__builtin_printf("%d\n", ft_recursive_factorial(0));
	__builtin_printf("%d\n", ft_recursive_factorial(1));
	__builtin_printf("%d\n", ft_recursive_factorial(2));
	__builtin_printf("%d\n", ft_recursive_factorial(3));
	__builtin_printf("%d\n", ft_recursive_factorial(4));
	__builtin_printf("%d\n", ft_recursive_factorial(5));
	return (0);
}*/