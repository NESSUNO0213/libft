/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgao <hgao@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:40:52 by hgao              #+#    #+#             */
/*   Updated: 2025/10/20 19:39:25 by hgao             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	dlen;
	size_t	slen;
	size_t	i;

	dlen = 0;
	slen = 0;
	while (dlen < dstsize && dst[dlen])
		dlen++;
	while (src[slen])
		slen++;
	if (dlen == dstsize)
		return (dstsize + slen);
	i = 0;
	while (src[i] && (dlen + i + 1) < dstsize)
	{
		dst[dlen + i] = src[i];
		i++;
	}
	if (dlen < dstsize)
		dst[dlen + i] = '\0';
	return (dlen + slen);
}

// int main (void)
// {
// 	char dst[15] = "Hello";
// 	char src[] = "world";
// 	size_t ret;

// 	ret = ft_strlcat(dst, src, sizeof(dst));
// 	printf("Result: %s\n", dst);
// 	printf("Return: %zu\n", ret);

// 	char small[8] = "Hello";
// 	ret = ft_strlcat(small, src, sizeof(small));
// 	printf("\nWhen space is small:\n");
// 	printf("Result: %s\n", small);
// 	printf("Return: %zu\n", ret);

// 	return(0);
// }