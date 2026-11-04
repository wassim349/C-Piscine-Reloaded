/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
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
}
