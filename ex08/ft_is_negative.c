/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:10:59 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/05 18:02:55 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	ft_is_negative(int n)
{
	if (n >= 0)
		ft_putchar('P');
	if (n < 0)
		ft_putchar('N');
}
=======
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:10:59 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/02 16:11:00 by wgourmat         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void ft_is_negative(int n)
{
    if (n >= 0)
        write(1, "P", 1);
    if (n < 0)
        write(1, "N", 1);
}

/*int main()
{
    ft_is_negative(100);
}*/
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
