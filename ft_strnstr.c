/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:44:58 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 20:22:59 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	if (*needle == '\0')
		return ((char *)haystack);
	i = 0;
	while (haystack[i] && i < len)
	{
		j = 0;
		while (haystack[i + j] == needle[j]
			&& (i + j) < len && needle[j])
			j++;
		if (needle[j] == '\0')
			return ((char *)&haystack[i]);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	const char *big = "Find me in 42Heilbronn!";
// 	const char *little = "42";
// 	char *p;

// 	p = ft_strnstr(big, little, 20);
// 	printf("Search within 20: %s\n", p);

// 	p = ft_strnstr(big, little, 5);
// 	printf("Search within 5: %s\n", p ? p : "NULL");

// 	p = ft_strnstr(big, "Heil", 25);
// 	printf("Search 'Heil' within 25: %s\n", p);

// 	p = ft_strnstr(big, "", 25);
// 	printf("Search empty string: %s\n", p);

// 	p = ft_strnstr(big, "Zoe", 25);
// 	printf("Search 'Zoe': %s\n", p ? p : "NULL");

// 	return (0);
// }