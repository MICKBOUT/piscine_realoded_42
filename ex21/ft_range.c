/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:06:41 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 14:38:44 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*range;
	int		i;

	range = malloc(sizeof(int) * (max - min));
	if (!range || min >= max)
		return (NULL);
	i = 0;
	while (min + i < max)
	{
		range[i] = min + i;
		i++;
	}
	return (range);
}
/*
int	main(void)
{
	int min = 10;
	int max = 11;
	int *range = ft_range(min, max);
	int i = 0;

	while (i < max - min)
	{
		__builtin_printf("%d\n", range[i]);
		i++;
	}

	return (0);
}*/