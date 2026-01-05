/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:05:45 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 12:46:23 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] && s2[i])
		i++;
	if (s1[i] == s2[i])
		return (0);
	if (s1[i] > s2[i])
		return (1);
	return (-1);
}

/*
#include <string.h>
int	main(void)
{
	__builtin_printf("%d = %d\n",
       	ft_strcmp("abca", "abcf"), strcmp("abca", "abcf"));
	__builtin_printf("%d = %d\n",
       	ft_strcmp("abcabb", "abca"), strcmp("abcabb", "abca"));
	__builtin_printf("%d = %d\n",
       	ft_strcmp("abcf", "abca"), strcmp("abcf", "abca"));
	return (0);
}*/
