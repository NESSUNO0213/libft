/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:44:26 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 20:18:31 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (i < n - 1 && s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

// int	main(void)
// {
// 	const char *s1 = "Hello42";
// 	const char *s2 = "HelloWorld";
// 	const char *s3 = "Hello42";
// 	int ret;

// 	ret = ft_strncmp(s1, s2, 5);
// 	printf("Compare first 5 chars: %d\n", ret);

// 	ret = ft_strncmp(s1, s2, 7);
// 	printf("Compare first 7 chars: %d\n", ret);

// 	ret = ft_strncmp(s1, s3, 10);
// 	printf("Compare identical strings: %d\n", ret);

// 	ret = ft_strncmp("abc", "abd", 3);
// 	printf("Compare 'abc' vs 'abd': %d\n", ret);

// 	ret = ft_strncmp("abc", "ABC", 3);
// 	printf("Compare 'abc' vs 'ABC': %d\n", ret);

// 	return (0);
// }