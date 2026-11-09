/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:08:34 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/06 12:12:49 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_print_numbers(void)
{
	char	c;

	c = '0';
	while (c <= '9')
	{
		ft_putchar(c);
		c++;
	}
}
=======
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:08:34 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/02 16:08:36 by wgourmat         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void ft_print_numbers()
{
    write(1, "0123456789", 11);
}

>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
