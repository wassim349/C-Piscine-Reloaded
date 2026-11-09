/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 07:01:48 by wgourmat          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/06 13:49:04 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

int	main(int ac, char **av)
{
	int	i;
	int	j;

	j = 1;
	while (j < ac)
	{
		i = 0;
		while (av[j][i])
		{
			ft_putchar(av[j][i]);
			i++;
		}
		ft_putchar('\n');
		j++;
	}
	return (0);
}
=======
/*   Updated: 2026/11/03 07:09:31 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char ft_putchar(char c)
{
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    int i;
    int j;
    
    j = 1;
    if (ac > 1)
    {
        while (av[j] != av[ac])
        {
            i = 0;
            while (av[j][i])
            {
                ft_putchar(&av[j][i]);
                i++;
            }
            ft_putchar("\n");
            j++;
        }
    }
}
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
