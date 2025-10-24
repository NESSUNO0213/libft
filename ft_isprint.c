/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:17:32 by hgao              #+#    #+#             */
/*   Updated: 2025/10/15 20:07:25 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}

// int main(void)
// {
//     char a = 'A';
//     char b = ' ';
//     char c = '\n';
//     char d = '~';
//     int e = 127;
//     int f = 31;

//     printf("ft_isprint('%c') = %d\n", a, ft_isprint(a));
//     printf("ft_isprint('%c') = %d\n", b, ft_isprint(b));
//     printf("ft_isprint('%c') = %d\n", c, ft_isprint(c));
//     printf("ft_isprint('%c') = %d\n", d, ft_isprint(d));
//     printf("ft_isprint('%c') = %d\n", e, ft_isprint(e));
//     printf("ft_isprint('%c') = %d\n", f, ft_isprint(f));
//     return(0);
// }