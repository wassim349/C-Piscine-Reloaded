/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 06:47:42 by wgourmat          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/06 12:13:13 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	index;

	index = 0;
	if (nb < 0)
		return (0);
	while (index <= 46530 && index * index <= nb)
	{
		if (index * index == nb)
			return (index);
		index++;
	}
	return (0);
}
/*#include <stdio.h>
int	main(void)
{
	int	nb = ;
	printf("%d", ft_sqrt(nb));
}*/
=======
/*   Updated: 2026/11/03 06:50:44 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_sqrt(int nb)
{
    int index;
    
    index = 0;
    if (nb < 0)
        return (0);
    while  (index <= 46530 && index * index <= nb)
    {
        if (index * index == nb)
            return (index)
        index++;
    }
    return (0);
}
/*#include <stdio.h>
int	main()
{
	int	nb = ;
	printf("%d", ft_sqrt(nb));
}*/
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
