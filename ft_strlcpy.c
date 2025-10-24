/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:41:56 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 18:35:15 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	len;

	len = 0;
	i = 0;
	while (src[len])
		len++;
	if (dstsize == 0)
		return (len);
	while (src[i] && i < dstsize - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}

// int main (void)
// {
// 	char src[] = "42Heilbronn";
// 	char dst[20];
// 	size_t ret;

// 	ret = ft_strlcpy(dst, src, sizeof(dst));
// 	printf("Source: %s\n", src);
// 	printf("Copied: %s\n", dst);
// 	printf("Return: %zu\n", ret);

// 	char small[5];
// 	ret = ft_strlcpy(small, src, sizeof(small));
// 	printf("\nWhen dst is small:\n");
// 	printf("Source: %s\n", src);
// 	printf("Copied: %s\n", small);
// 	printf("Return: %zu\n", ret);

// 	return (0);
// }