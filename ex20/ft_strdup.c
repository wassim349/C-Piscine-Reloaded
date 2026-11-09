/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 07:30:18 by wgourmat          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/05 17:22:02 by wgourmat         ###   ########.fr       */
=======
/*   Updated: 2026/11/03 07:37:19 by wgourmat         ###   ########.fr       */
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		len;
	char	*str;
	int		i;

	i = 0;
	len = ft_strlen(src);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	while (src[i])
	{
		str[i] = src[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
<<<<<<< HEAD
=======

/*#include <stdio.h>
int	main()
{
	char	src[] = "gros caca";
	printf("%s", ft_strdup(src));
}*
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
