/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:45:44 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 20:04:01 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*last;

	last = NULL;
	while (*s)
	{
		if (*s == (char)c)
			last = (char *)s;
		s++;
	}
	if (*s == (char)c)
		last = (char *)s;
	return (last);
}

// int	main(void)
// {
// 	const char *str = "Hello, 42Heilbronn!";
// 	char *p;

// 	p = ft_strrchr(str, 'H');
// 	printf("Find last 'H': %s\n", p);

// 	p = ft_strrchr(str, 'o');
// 	printf("Find last 'o': %s\n", p);

// 	p = ft_strrchr(str, 'z');
// 	printf("Find last 'z': %s\n", p ? p : "NULL");

// 	p = ft_strrchr(str, '\0');
// 	printf("Find '\\0': %s\n", p ? "found end" : "not found");

// 	return (0);
// }