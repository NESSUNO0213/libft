/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:17:09 by hgao              #+#    #+#             */
/*   Updated: 2025/10/15 19:09:37 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

// int main(void)
// {
//     char a = '5';
//     char b = 'A';
//     char c = '0';
//     char d = '9';
//     char e = '#';
//     printf("ft_isdigit('%c') = %d\n", a, ft_isdigit(a));
//     printf("ft_isdigit('%c') = %d\n", b, ft_isdigit(b));
//     printf("ft_isdigit('%c') = %d\n", c, ft_isdigit(c));
//     printf("ft_isdigit('%c') = %d\n", d, ft_isdigit(d));
//     printf("ft_isdigit('%c') = %d\n", e, ft_isdigit(e));
//     return (0);
// }