/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 21:05:23 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/06 12:18:19 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>

int	ft_error(int ac)
{
	if (ac < 2)
	{
		write(2, "File name missing.\n", 19);
		return (1);
	}
	else if (ac > 2)
	{
		write(2, "Too many arguments.\n", 20);
		return (1);
	}
	return (0);
}

int	ft_cannot_read(void)
{
	write(2, "Cannot read file.\n", 18);
	return (1);
}

int	ft_display(char *path)
{
	int		fd;
	char	buf[4096];
	ssize_t	r;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (ft_cannot_read());
	r = read(fd, buf, sizeof(buf));
	while (r > 0)
	{
		write(1, buf, r);
		r = read(fd, buf, sizeof(buf));
	}
	close(fd);
	if (r == -1)
		return (ft_cannot_read());
	return (0);
}

int	main(int ac, char **av)
{
	if (ft_error(ac) != 0)
		return (1);
	return (ft_display(av[1]));
}
