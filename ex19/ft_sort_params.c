/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:24:55 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/04 15:08:29 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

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

void	ft_putstr_linejump(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i++]);
	}
	ft_putchar('\n');
}

char	**ft_sorting(int ac, char **av)
{
	char	*tmp;
	int		i;
	int		j;

	i = -1;
	while (++i < ac - 1)
	{
		j = 0;
		while (++j < ac - i)
		{
			if (ft_strcmp(av[j - 1], av[j]) >= 1)
			{
				tmp = av[j - 1];
				av[j - 1] = av[j];
				av[j] = tmp;
			}
		}
	}
	i = 0;
	while (++i < ac)
		ft_putstr_linejump(av[i]);
	return (av);
}

int	main(int ac, char **av)
{
	ft_sorting(ac, av);
	return (0);
}
