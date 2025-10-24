/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:25:52 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 17:37:59 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*p1;
	const unsigned char	*p2;

	i = 0;
	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	while (i < n)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	char a[] = "123456";
// 	char b[] = "123556";
// 	char c[] = "123456";

// 	printf("a vs b: %d\n", ft_memcmp(a, b, 6));
// 	printf("a vs c: %d\n", ft_memcmp(a, c, 6));
// 	printf("b vs a: %d\n", ft_memcmp(b, a ,6));

// 	return (0);
// }