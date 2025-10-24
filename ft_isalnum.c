/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:15:54 by hgao              #+#    #+#             */
/*   Updated: 2025/10/15 19:09:15 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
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
//     printf("ft_isalnum('%c') = %d\n", a, ft_isalnum(a));
//     printf("ft_isalnum('%c') = %d\n", b, ft_isalnum(b));
//     printf("ft_isalnum('%c') = %d\n", c, ft_isalnum(c));
//     printf("ft_isalnum('%c') = %d\n", d, ft_isalnum(d));
//     printf("ft_isalnum('%c') = %d\n", e, ft_isalnum(e));
//     return (0);
// }