/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:46:26 by hgao              #+#    #+#             */
/*   Updated: 2025/10/24 13:52:05 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	return (ft_substr(s1, start, end - start));
}

// int	main(void)
// {
// 	char s1[] = "---\t Hello, 42 Heilbronn! \n---";
// 	char set[] = " \n\t-";
// 	char *trimmed;

// 	trimmed = ft_strtrim(s1, set);
// 	if (trimmed)
// 	{
// 		printf("origin: \"%s\"\n", s1);
// 		printf("after:   \"%s\"\n", trimmed);
// 		free(trimmed);
// 	}
// 	else
// 		printf("failed\n");
// 	return (0);
// }
