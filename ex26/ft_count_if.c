/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 08:46:50 by wgourmat          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/11/06 12:18:28 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char *))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (tab[i])
	{
		if (f(tab[i]) == 1)
			count++;
		i++;
	}
	return (count);
}
=======
/*   Updated: 2026/11/04 14:39:04 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_count_if(char **tab, int (*f)(char*))
{
    int i;
    int count;

    if (!tab || !f)
        return (0);
    while (tab[i])
    {
        if (f(tab[i]) == 1)
            count++;
        i++;
    }
    return (count);
}

/*int main(int ac, char **av)
{
    if (ac > 1)
    {
        ft_count_if();
    }
}*/
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
