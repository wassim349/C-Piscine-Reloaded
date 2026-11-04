/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 16:03:12 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/02 16:03:18 by wgourmat         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void    ft_print_alphabet()
{
    write(1, "abcdefghijklmnopqrstuvwxyz", 27);
}

