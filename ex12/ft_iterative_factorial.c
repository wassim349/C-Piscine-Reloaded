/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:51:06 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/05 17:19:19 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	j;

	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	i = 1;
	j = 1;
	while (i < nb)
	{
		j = (j * i);
		i++;
	}
	j = (j * nb);
	return (j);
=======
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 17:51:06 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/02 17:51:09 by wgourmat         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

int ft_iterative_factorial(int nb)
{
    if (nb < 0)
        return(0);
    if (nb == 0)
        return(1);
    int i;
    int j;

    i = 1;
    j = 1;
    while(i < nb)
    {
        j = (j * i);
        i++;
    }
    j = (j * nb);
    return(j);
}
/*#include <stdio.h>
int main()
{
    printf("%d", ft_iterative_factorial(11));
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
}
