/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 07:50:35 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 08:46:16 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

<<<<<<< HEAD
void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	if (!tab || !f)
		return ;
	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
=======
void    ft_foreach(int *tab, int length, void (*f)(int))
{
    int i;

    if (!tab || !f)
        return;
    i = 0;
    while(i < length)
    {
        f(tab[i]);
        i++;
    }
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
}

/*#include <unistd.h>

<<<<<<< HEAD
char	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	long	nombre;
	char	chiffre;

	nombre = nb;
	if (nombre < 0)
	{
		ft_putchar('-');
		nombre = -nombre;
	}
	if (nombre >= 10)
	{
		ft_putnbr(nombre / 10);
	}
	chiffre = (nombre % 10) + '0';
	ft_putchar(chiffre);
}

int	main(void)
{
	int tab[4] = {1, 2, 3, 4};
	ft_foreach(tab, 4, &ft_putnbr);
	return(0);
=======
char ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_putnbr(int nb)
{
    long    nombre;
    char    chiffre;

    nombre = nb;
    if (nombre < 0)
    {
        ft_putchar('-');
        nombre = -nombre;
    }
    if (nombre >= 10)
    {
        ft_putnbr(nombre / 10);
    }
    chiffre = (nombre % 10) + '0';
    ft_putchar(chiffre);
}

int main()
{
    int tab[4] = {1, 2, 3, 4}; 
    ft_foreach(tab, 4, &ft_putnbr);
    return(0);   
>>>>>>> 517d9f23a567cd8bee6dd293d1ea7066bd433093
}*/