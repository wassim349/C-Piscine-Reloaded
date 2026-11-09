/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 07:38:01 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/04 14:42:16 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*tab;
	int	i;

	i = 0;
	if (min >= max)
		return (NULL);
	tab = malloc(sizeof(int) * (max - min));
	if (!tab)
		return (0);
	while (i < (max - min))
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}

/*#include <stdio.h>
<<<<<<< HEAD
int	main(void)
=======
int	main()
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
{
	int	min = 1;
	int	max = 10;
	int	*tab = ft_range(min, max);
	printf("%d", tab[9]);
	return (0);
}*/
