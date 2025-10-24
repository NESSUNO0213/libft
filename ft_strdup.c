/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:39:14 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 20:43:16 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	len;
	char	*copy;
	size_t	i;

	len = 0;
	while (s1[len])
		len++;
	copy = (char *)malloc(len + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i] = s1[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

// int	main(void)
// {
// 	const char *original = "42Heilbronn";
// 	char *copy;

// 	copy = ft_strdup(original);
// 	if (!copy)
// 	{
// 		printf("Memory allocation failed\n");
// 		return (1);
// 	}

// 	printf("Original: %s\n", original);
// 	printf("Copy:     %s\n", copy);

// 	copy[0] = 'X';
// 	printf("\nAfter modifying copy:\n");
// 	printf("Original: %s\n", original);
// 	printf("Copy:     %s\n", copy);

// 	free(copy);
// 	return (0);
// }