/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 06:35:22 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/04 14:42:10 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

<<<<<<< HEAD
int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
	{
		return (1);
	}
	return (nb * ft_recursive_factorial(nb - 1));
}
/*#include <stdio.h>
int	main(void)
{
	int nb = 5;
	printf("%d", ft_recursive_factorial(nb));
=======
int ft_recursive_factorial(int nb)
{
    if (nb < 0)
        return(0);
    if (nb == 0)
    {
        return (1);
    }
    return (nb * ft_recursive_factorial(nb - 1));
}
/*#include <stdio.h>
int main()
{
    int nb = 5;
    printf("%d", ft_recursive_factorial(nb));
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
}*/
