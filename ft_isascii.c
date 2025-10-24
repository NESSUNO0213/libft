/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:16:40 by hgao              #+#    #+#             */
/*   Updated: 2025/10/15 19:37:35 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

// int main (void)
// {
//     char a = 'A';
//     char b = '~';
//     char c = '\n';
//     int d = 128;
//     int e = -5;

//     printf("ft_isascii('%c') = %d\n", a, ft_isascii(a));
//     printf("ft_isascii('%c') = %d\n", b, ft_isascii(b));
//     printf("ft_isascii('%c') = %d\n", c, ft_isascii(c));
//     printf("ft_isascii('%c') = %d\n", d, ft_isascii(d));
//     printf("ft_isascii('%c') = %d\n", e, ft_isascii(e));
//     return(0);
// }