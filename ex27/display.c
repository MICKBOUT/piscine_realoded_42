/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mboutte <mboutte@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 16:34:08 by mboutte           #+#    #+#             */
/*   Updated: 2025/11/06 09:10:44 by mboutte          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		write (1, &(str[i++]), 1);
}

void	ft_reading(int id_open)
{
	char	buf[1024];
	int		bytes_read;

	bytes_read = read(id_open, buf, sizeof(buf));
	while (bytes_read > 0)
	{
		write(1, buf, bytes_read);
		bytes_read = read(id_open, buf, sizeof(buf));
	}
	if (bytes_read < 0)
		ft_putstr("Cannot read file.\n");
}

void	ft_opening(char *path)
{
	int	id_open;

	id_open = open(path, O_RDONLY);
	if (id_open == -1)
		ft_putstr("Cannot read file.\n");
	else
	{
		ft_reading(id_open);
		close(id_open);
	}
}

int	main(int ac, char **av)
{
	if (ac == 1)
		ft_putstr("File name missing.\n");
	else if (ac > 2)
		ft_putstr("Too many arguments.\n");
	else
		ft_opening(av[1]);
	return (0);
}
