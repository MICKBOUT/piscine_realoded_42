/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 17:08:18 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 12:46:01 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/* int	main(void)
{
	int a = 11;
	int	b = 5;
	int div;
	int mod;

	ft_div_mod(a, b, &div, &mod);
	__builtin_printf("%d %d", div, mod);
	return (0);
}*/