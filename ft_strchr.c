/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:38:37 by hgao              #+#    #+#             */
/*   Updated: 2025/10/21 15:10:18 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (*s == (char)c)
		return ((char *)s);
	return (NULL);
}

// int main (void)
// {
// 	const char *str = "42Heibronn";
// 	char *p;

// 	p = ft_strchr(str,'H');
// 	printf("Find 'H': %s\n", p);

// 	p = ft_strchr(str, 'r');
// 	printf("Find 'r': %s\n", p);

// 	p = ft_strchr(str, 'z');
// 	printf("Find 'z': %s\n", p ? p : "NULL");

// 	p = ft_strchr(str, '\0');
// 	printf("Find '\\0': %s\n", p ? "found end" : "not found");

// 	return (0);
// }