/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 06:51:45 by wgourmat          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/05 17:19:55 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
=======
/*   Updated: 2026/11/04 14:42:14 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_putstr(char *str)
{
    int i;

    i = 0;
    while (str[i])
    {
        ft_putchar(str[i]);
        i++;
    }
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
}

/*int main()
{
<<<<<<< HEAD
	char str[] = "rhfgsjfbsfhjkf";
	ft_putstr(str);
}*/
=======
    char str[] = "rhfgsjfbsfhjkf";
    ft_putstr(str);
}*/
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
